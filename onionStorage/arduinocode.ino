#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <DHT.h>

#define DHTPIN 2
#define DHTTYPE DHT11
#define MQ135 A0
#define BUZZER 4
#define RELAY 5

LiquidCrystal_I2C lcd(0x27,16,2);
DHT dht(DHTPIN, DHTTYPE);

float temperature;
float humidity;
int gasValue;

void setup()
{
Serial.begin(9600);

lcd.init();
lcd.backlight();

dht.begin();

pinMode(MQ135, INPUT);
pinMode(BUZZER, OUTPUT);
pinMode(RELAY, OUTPUT);

digitalWrite(BUZZER, LOW);
digitalWrite(RELAY, LOW);

lcd.setCursor(0,0);
lcd.print("Onion Monitor");
delay(2000);
lcd.clear();
}

void loop()
{

temperature = dht.readTemperature();
humidity = dht.readHumidity();
gasValue = analogRead(MQ135);

if (isnan(temperature) || isnan(humidity))
{
Serial.println("Sensor Error");
return;
}

lcd.setCursor(0,0);
lcd.print("T:");
lcd.print(temperature);
lcd.print("C ");

lcd.print("H:");
lcd.print(humidity);
lcd.print("%");

lcd.setCursor(0,1);
lcd.print("Gas:");
lcd.print(gasValue);
lcd.print("   ");

Serial.print("TEMP:");
Serial.print(temperature);
Serial.print(",");

Serial.print("HUM:");
Serial.print(humidity);
Serial.print(",");

Serial.print("GAS:");
Serial.println(gasValue);

if (temperature > 30 || gasValue > 400)
{
digitalWrite(BUZZER, HIGH);
digitalWrite(RELAY, HIGH);
}
else
{
digitalWrite(BUZZER, LOW);
digitalWrite(RELAY, LOW);
}

delay(2000);
}