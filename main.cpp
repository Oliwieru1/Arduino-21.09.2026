#include <Adafruit_LiquidCrystal.h>

Adafruit_LiquidCrystal lcd_1(0);

const int potPin = A0;     // Suwak potencjometru na A0
const int pinA   = 10;     // Jeden pin sterujący silnikiem (PWM na Arduino Uno)
const int pinB   = 11;     // Drugi pin sterujący silnikiem (PWM na Arduino Uno)

int lastVal = -999;

void setup()
{
  pinMode(pinA, OUTPUT);
  pinMode(pinB, OUTPUT);

  lcd_1.begin(16, 2);
  lcd_1.setBacklight(1);
  lcd_1.clear();
}

void loop()
{
  int rawValue = analogRead(potPin);              // 0..1023
  int val = map(rawValue, 0, 1023, 100, -100);    // lewo: -100, środek: 0, prawo: +100

  // Martwa strefa wokół środka (strzałki do góry), żeby łatwo utrzymać 0
  if (abs(val) <= 3)
  {
    val = 0;
  }

  if (val > 0)
  {
    int pwm = map(val, 0, 100, 0, 255);
    analogWrite(pinA, pwm);
    analogWrite(pinB, 0);
  }
  else if (val < 0)
  {
    int pwm = map(abs(val), 0, 100, 0, 255);
    analogWrite(pinA, 0);
    analogWrite(pinB, pwm);
  }
  else
  {
    analogWrite(pinA, 0);
    analogWrite(pinB, 0);
  }

  if (val != lastVal)
  {
    lastVal = val;
    lcd_1.setCursor(0, 0);
    lcd_1.print("                "); // Czyści cały pierwszy wiersz
    lcd_1.setCursor(0, 0);
    lcd_1.print(val);
  }

  delay(50);
}
