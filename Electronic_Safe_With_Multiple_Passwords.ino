#include <Keypad.h>
#include <LiquidCrystal.h>
#include <Servo.h>

LiquidCrystal lcd(12, 11, A0, A1, A2, A3);
Servo lockServo;

// Keypad Setup
const byte ROWS = 4;
const byte COLS = 4;

char keys[ROWS][COLS] = {
  {'1','2','3','A'},
  {'4','5','6','B'},
  {'7','8','9','C'},
  {'*','0','#','D'}
};

byte rowPins[ROWS] = {2, 3, 4, 5};
byte colPins[COLS] = {6, 7, 8, 9};

Keypad keypad = Keypad(makeKeymap(keys), rowPins, colPins, ROWS, COLS);

// Components
const int greenLED = 13;
const int redLED = A4;
const int buzzer = A5;

// Passwords
String passwords[] = {
  "3126",
  "2006",
  "2631",
  "0107"
};

String enteredPassword = "";

int wrongAttempts = 0;
bool systemLocked = false;

void setup()
{
  pinMode(greenLED, OUTPUT);
  pinMode(redLED, OUTPUT);
  pinMode(buzzer, OUTPUT);

  lockServo.attach(10);
  lockServo.write(0); // Locked Position

  lcd.begin(16, 2);

  lcd.setCursor(0, 0);
  lcd.print("Electronic Safe");
  lcd.setCursor(0, 1);
  lcd.print("System Ready");

  delay(2000);

  lcd.clear();
  lcd.print("Enter Password");
}

void loop()
{
  if(systemLocked)
  {
    return;
  }

  char key = keypad.getKey();

  if(key)
  {
    // Clear Password
    if(key == '*')
    {
      enteredPassword = "";

      lcd.clear();
      lcd.print("Enter Password");
    }

    // Check Password
    else if(key == '#')
    {
      checkPassword();
    }

    // Accept Digits
    else if(isDigit(key))
    {
      enteredPassword += key;

      lcd.setCursor(0,1);

      for(int i=0; i<enteredPassword.length(); i++)
      {
        lcd.print("*");
      }
    }
  }
}

void checkPassword()
{
  bool valid = false;

  for(int i=0; i<4; i++)
  {
    if(enteredPassword == passwords[i])
    {
      valid = true;
      break;
    }
  }

  if(valid)
  {
    accessGranted();
    wrongAttempts = 0;
  }
  else
  {
    accessDenied();
    wrongAttempts++;

    if(wrongAttempts >= 3)
    {
      securityLock();
    }
  }

  enteredPassword = "";
}

void accessGranted()
{
  digitalWrite(greenLED, HIGH);
  digitalWrite(redLED, LOW);

  lcd.clear();
  lcd.print("Access Granted");
  lcd.setCursor(0,1);
  lcd.print("Safe Opened");

  tone(buzzer, 1200);
  delay(500);
  noTone(buzzer);

  lockServo.write(90);

  delay(5000);

  lockServo.write(0);

  lcd.clear();
  lcd.print("Safe Locked");

  delay(1500);

  lcd.clear();
  lcd.print("Enter Password");

  digitalWrite(greenLED, LOW);
}

void accessDenied()
{
  digitalWrite(redLED, HIGH);

  lcd.clear();
  lcd.print("Access Denied");
  lcd.setCursor(0,1);
  lcd.print("Try Again");

  tone(buzzer, 500);
  delay(1000);
  noTone(buzzer);

  digitalWrite(redLED, LOW);

  delay(1000);

  lcd.clear();
  lcd.print("Enter Password");
}

void securityLock()
{
  systemLocked = true;

  lcd.clear();
  lcd.print("SECURITY ALERT");
  lcd.setCursor(0,1);
  lcd.print("LOCKED 10 SEC");

  digitalWrite(redLED, HIGH);

  for(int i=10; i>0; i--)
  {
    tone(buzzer, 800);

    lcd.setCursor(13,1);
    lcd.print(i);

    delay(500);

    noTone(buzzer);
    delay(500);
  }

  digitalWrite(redLED, LOW);

  wrongAttempts = 0;
  systemLocked = false;

  lcd.clear();
  lcd.print("Enter Password");
}