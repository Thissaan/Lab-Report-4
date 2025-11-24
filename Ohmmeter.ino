/* Ohmmeter
The main goal of this program is to
display the value of the unknown resistance of the 
resistor on the LCD panel with the resistance symbol

The main theme of this program is byte 
and analog input reading
*/
// include the library code:
#include <LiquidCrystal.h>
// initialize the library by associating any needed LCD interface pin
// with the arduino pin number it is connected to
const int rs = 12, en = 11, d4 = 5, d5 = 4, d6 = 3, d7 = 2;
LiquidCrystal lcd(rs, en, d4, d5, d6, d7);
//assign a constant integer to pin A0
const int analogPin = A0;
//custom Ω symbol
byte ohmChar[8] = {
 B00000,
 B01110,
 B10001,
 B10001,
 B10001,
 B01010,
 B11011,
 B00000
};
void setup() {
  // set up the LCD's number of columns and rows:
  lcd.begin(16, 2);
  // Print a message to the LCD.
  lcd.createChar(0, ohmChar); // Store Ω symbol in memory slot 0
}
void loop() {
  // set the cursor to column 0, line 1
  lcd.setCursor(0,0);
  //prints "resistance"
  lcd.print("Resistance=");
  //calculates value of unknown resistor
  int raw = analogRead(analogPin);
  float Vout = (raw * 5.0)/1023.0;
  float R_Unknown = 10000 * (Vout/ (5 - Vout));
  lcd.setCursor(0, 1);
  lcd.print(R_Unknown,1);
  lcd.write(byte(0));      // print Ω symbol
  lcd.print("    ");       // clear extra characters
  
}