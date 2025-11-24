/* LCD Voltmeter
 The main goal of this program is to be able
 to print the voltage value that it is reading
 on pin A0 containing the potentiometer on the LCD
 
 The main theme of this program is analog input reading
 and display on the LCD
*/
// include the library code:
#include <LiquidCrystal.h>
// initialize the library by associating any needed LCD interface pin
// with the arduino pin number it is connected to
const int rs = 12, en = 11, d4 = 5, d5 = 4, d6 = 3, d7 = 2;
LiquidCrystal lcd(rs, en, d4, d5, d6, d7);
//assign a constant integer to pin A0
const int analogPin = A0;
void setup() {
  // set up the LCD's number of columns and rows:
  lcd.begin(16, 2);
  // Prints "voltage=" on the LCD.
  lcd.print("Voltage=");
}
void loop() {
  // set the cursor to column 0, line 1
  // (note: line 1 is the second row, since counting begins with 0):
  //reads bit value on A0 and calculates voltage
  int raw = analogRead(analogPin);
  float voltage = raw * (5.0/1023);
  //sets cursor on column 1 and row 2
  lcd.setCursor(0, 1);
  //prints voltage with two decimals
  lcd.print(voltage,2);
  //prints voltage symbol
  lcd.print("V  ");
  // print the number of seconds since reset:
 lcd.print(millis() / 500); // counting how long arduino has been on 
}