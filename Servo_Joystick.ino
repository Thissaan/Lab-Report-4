/* Servo Joystick
 The main goal is to control a servo using a Joystick
 
 The main theme of this code is motor control
 using joystick input
*/

#include <Servo.h>

Servo myservo;  // create Servo object to control a servo

int Vrx = A0;  // analog pin used to connect Vrx pin of Joystick
int val;    // stores joystick readings/values

void setup() {
  myservo.attach(9);  // attaches the servo on pin 9 to the Servo object
}

void loop() {
  val = analogRead(Vrx);            // reads the value of the Joystick (value between 0 and 1023)
  val = map(val, 0, 1023, 0, 180);     // converts bit value to servo angle (value between 0 and 180)
  myservo.write(val);                  // moves servo depending on the value
  delay(15);                           // waits for the servo to get there
}
