/* Servo Light intensity indicator using LDR 
The main goal of this code is to control the servo
motor's direction using a LDR resistor

The main theme is motor control using
light intensity on a LDR
*/

#include <Servo.h>

Servo myservo;  // create Servo object to control a servo

int LDR = A0;  // analog pin used to connect to LDR voltage divider
int val;    // variable to read the value from the analog pin

void setup() {
  myservo.attach(9);  // attaches the servo on pin 9 to the Servo object
}

void loop() {
  val = analogRead(LDR);            // reads the brightness (value between 0 and 1023)
  val = map(val, 0, 1023, 0, 180);     // converts the brightness to angle (value between 0 and 180)
  myservo.write(val);                  // moves servo depending on angle received
  delay(15);                           // waits for the servo to get there
}
