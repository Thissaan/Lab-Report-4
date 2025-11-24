/* Ultrasonic
The main goal is to display the distance value to an object on the LCD

The main theme is using sensors to interact with the environment
and display on LCD

*/

// include the library code:
#include <LiquidCrystal.h>
#define trigPin 10
#define echoPin 13

float duration, distance;

// define pins of LCD
const int rs = 12, en = 11, d4 = 5, d5 = 4, d6 = 3, d7 = 2;
LiquidCrystal lcd(rs, en, d4, d5, d6, d7);

void setup() {
  Serial.begin(9600); //start serial communication
  // set up the LCD's number of columns and rows:
  lcd.begin(16, 2); //set up LCD column and rows
  // Print a message to the LCD.
  lcd.print("Distance = ");
  // Print a message to the LCD.
  //assign ultrasonic pins
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
}

void loop() {
  // write a pulse to the ultrasonic trigger pin
  digitalWrite(trigPin, LOW) ;
  delayMicroseconds(2) ; //low pulse for 2ms
  digitalWrite(trigPin, HIGH) ;
  delayMicroseconds(10); //high pulse for 10ms
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH, 30000); //measure pulse width for 30ms
  distance = (duration * 0.0343) /2  ; //conversion to cm
  //prints distance value on the LCD display
  Serial.print("Distance =");
  Serial.print(distance);
  Serial.println("cm ");
  lcd.setCursor(0, 1); //moves to second line
  lcd.print("                "); //clears previous value
  lcd.setCursor(0, 1); //reset cursor to beginning
  //if distance is inferior to 2 or superior to 400 or equals 0
  if (distance <= 2 || distance >= 400 || duration == 0) {
    //prints on LCD following message:
    lcd.print("Out of range");
    }
    else {
  //measures distance with two decimals
  lcd.print(distance, 2);
  //prints distance in cm
  lcd.print("cm ");
  delay(500); //wait 500ms before next measurement
}
}


