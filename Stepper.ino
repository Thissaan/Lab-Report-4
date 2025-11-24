/* 
The main goal of this program is to control the speed and 
direction of the stepper motor (28BYJ-48) using a joystick

The main theme of this program is motor control using joystick
input
*/
#include <Stepper.h>
const int Vrx = A0;  //Assign pin A0 to Vrx


const int Steps_Per_Revolution = 2048;  // 28BYJ-48 motor
Stepper myStepper(Steps_Per_Revolution, 8, 9, 10, 11); // Assigning pins connected to the stepper motor


const int CENTER = 512; //center position of joystick
const int DEADZONE = 50; //range where motor doesn't move

void setup() {
  Serial.begin(9600); // start serial communication
}

void loop() {
  int xValue = analogRead(Vrx);   //Reads joystick Value (0-1023)
  int delta = xValue - CENTER;    // Distance from center

  if (abs(delta) < DEADZONE) { //if joystick is near the center = motor is inactive
    return; //skips the motor movements
  }

   int speedRPM = map(abs(delta), DEADZONE, 512, 1, 15); // calculates motorspeed based on joystick distance
  myStepper.setSpeed(speedRPM); //gives speed to stepper motor
  //determines motor direction
  if (delta > 0) {
    // Joystick pointed Right → clockwise rotation
    myStepper.step(1);
  } else {
    // Joystick pointed Left → counterclockwise rotation
    myStepper.step(-1);
  }
}
  
