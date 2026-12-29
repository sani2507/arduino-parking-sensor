#include <LiquidCrystal.h>
LiquidCrystal lcd(5,6,7,8,9,10);
int trig = 2;
int echo = 3;
int buzz = 4;
int gLed = 11; // green led
int yLed = 12; // yellow led
int rLed = 13; // red led
long dur;
int distance;
void setup() {
pinMode(trig,OUTPUT);
pinMode(echo,INPUT);
pinMode(buzz,OUTPUT);
pinMode(gLed,OUTPUT);
pinMode(yLed,OUTPUT);
pinMode(rLed,OUTPUT);
lcd.begin(16,2);
lcd.print("Parking Sensor");
delay(1500);
lcd.clear();
}
void loop() {
// read ultrasonic sensor
digitalWrite(trig,LOW);
delayMicroseconds(2);
digitalWrite(trig,HIGH);
delayMicroseconds(10);
digitalWrite(trig,LOW);
dur = pulseIn(echo,HIGH,30000);
distance = (dur == 0) ? 999 : (dur * 0.034 / 2);
digitalWrite(gLed,LOW);
digitalWrite(yLed,LOW);
digitalWrite(rLed,LOW);
digitalWrite(buzz,LOW);
// show distance on lcd
lcd.setCursor(0,0);
lcd.print("Distance:       ");
lcd.setCursor(10,0);
if (distance == 999) {
lcd.print("--");
} else {
lcd.print(distance);
lcd.print("cm");
}
// set led and buzzer
lcd.setCursor(0,1);
if (distance > 30) {
digitalWrite(gLed,HIGH);
lcd.print("Status: Safe    ");
delay(200);
} else if (distance > 10) {
digitalWrite(yLed,HIGH);
lcd.print("Status: Caution ");
digitalWrite(buzz,HIGH);
delay(100);
digitalWrite(buzz,LOW);
delay(400);
} else {
digitalWrite(rLed,HIGH);
lcd.print("Status: STOP!   ");
digitalWrite(buzz,HIGH);
delay(60);
digitalWrite(buzz,LOW);
delay(60);
}
}
