/* 
 DHT11
The main goal of this program is to display the temperature and
humidity values on the DHT11

The main theme of this code is using a sensor to display
values on LCD
*/

#include <DHT.h>
#include <LiquidCrystal.h>

#define DHTPIN 7      // Digital pin connected to the DHT11
#define DHTTYPE DHT11 // Sensor type
DHT dht(DHTPIN, DHTTYPE);

// assigns pins connected to LCD
const int rs = 12, en = 11, d4 = 5, d5 = 4, d6 = 3, d7 = 2;
LiquidCrystal lcd(rs, en, d4, d5, d6, d7); //creates LCD object

void setup() {
  lcd.begin(16, 2);  // Initialize LCD
  dht.begin();        // Initialize DHT11 sensor
}

void loop() {
  // Read temperature and humidity
  float temperature = dht.readTemperature();    // Celsius
  float humidity = dht.readHumidity();          // %

  lcd.setCursor(0, 0); // Display temperature on the first line
  if (isnan(temperature)) {  //checks if reading is acceptable
    lcd.print("Temp Err        ");  // Displays error message and clears space
  } else {
    lcd.print("Temp: ");     //prints message between quotations
    lcd.print(temperature, 1);     // adds 1 decimal
    lcd.print((char)223);          // prints Degree symbol
    lcd.print("C ");               // Add space to clear characters
  }

  // Display humidity on the second line
  lcd.setCursor(0, 1);  //Display on second line and first column
  if (isnan(humidity)) { //checks if reading is acceptable
    lcd.print("Hum Err        ");  // prints the message between quotation
  } else {
    lcd.print("Hum: ");             //displays whatever is in quotations
    lcd.print(humidity, 1);        // add 1 decimal
    lcd.print("% ");               // Add space to clear characters
  }

  delay(2000); // Wait 2 seconds between readings 
}

