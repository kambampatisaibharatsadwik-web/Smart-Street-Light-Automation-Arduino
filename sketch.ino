
/*
  PROJECT NAME: SMART STREET LIGHT AUTOMATION SYSTEM

  CONTROLLER : Arduino UNO 

  INPUTS:
    LDR  -> A0
    PIR  -> D2

  OUTPUTS:
    LED  -> D9 (PWM)

  LCD CONNECTIONS:
    RS -> D12
    E  -> D11
    D4 -> D5
    D5 -> D4
    D6 -> D3
    D7 -> D7

  WORKING:
    DAY + NO MOTION  = LED OFF
    DAY + MOTION     = LED OFF
    NIGHT + NO MOTION= LED DIM
    NIGHT + MOTION   = LED FULL
*/

#include <LiquidCrystal.h>

// ======================================
// 1. LCD INITIALIZATION
// ======================================

LiquidCrystal lcd(12, 11, 5, 4, 3, 7);


// ======================================
// 2. PIN DECLARATIONS
// ======================================

const int LDR_PIN = A0;
const int PIR_PIN = 2;
const int LED_PIN = 9;


// ======================================
// 3. PROJECT SETTINGS
// ======================================

const int DARK_THRESHOLD = 500;

const int LED_OFF = 0;
const int DIM_BRIGHTNESS = 51;
const int FULL_BRIGHTNESS = 255;


// ======================================
// 4. SETUP FUNCTION
// ======================================

void setup()
{
  // Configure input and output pins

  pinMode(LDR_PIN, INPUT);
  pinMode(PIR_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);

  // Initialize LCD

  lcd.begin(16, 2);

  // Initialize Serial Monitor

  Serial.begin(9600);

  // Display welcome message

  lcd.setCursor(0, 0);
  lcd.print("SMART STREET");

  lcd.setCursor(0, 1);
  lcd.print("LIGHT SYSTEM");

  delay(2000);

  lcd.clear();

  Serial.println("SMART STREET LIGHT SYSTEM");
  Serial.println("-------------------------");
}


// ======================================
// 5. MAIN LOOP
// ======================================

void loop()
{
  // Read LDR analog value

  int lightValue = analogRead(LDR_PIN);

  // Read PIR digital value

  int motionValue = digitalRead(PIR_PIN);

  // Initially keep LED OFF

  int brightness = LED_OFF;

  // ====================================
  // 6. DAY AND NIGHT DETECTION
  // ====================================

  if (lightValue > DARK_THRESHOLD)
  {
    // Environment is DARK

    if (motionValue == HIGH)
    {
      // Movement detected

      brightness = FULL_BRIGHTNESS;
    }
    else
    {
      // No movement detected

      brightness = DIM_BRIGHTNESS;
    }
  }
  else
  {
    // Environment is BRIGHT

    brightness = LED_OFF;
  }


  // ====================================
  // 7. LED BRIGHTNESS CONTROL
  // ====================================

  analogWrite(LED_PIN, brightness);


  // ====================================
  // 8. BRIGHTNESS PERCENTAGE
  // ====================================

  int brightnessPercent =
      map(brightness, 0, 255, 0, 100);


  // ====================================
  // 9. LCD DISPLAY
  // ====================================

  lcd.setCursor(0, 0);

  lcd.print("LDR:");
  lcd.print(lightValue);
  lcd.print("       ");

  lcd.setCursor(0, 1);

  lcd.print("M:");

  if (motionValue == HIGH)
  {
    lcd.print("YES");
  }
  else
  {
    lcd.print("NO ");
  }

  lcd.print(" LED:");
  lcd.print(brightnessPercent);
  lcd.print("%  ");


  // ====================================
  // 10. SERIAL MONITOR OUTPUT
  // ====================================

  Serial.print("LDR VALUE: ");
  Serial.print(lightValue);

  Serial.print(" | MOTION: ");

  if (motionValue == HIGH)
  {
    Serial.print("DETECTED");
  }
  else
  {
    Serial.print("NOT DETECTED");
  }

  Serial.print(" | BRIGHTNESS: ");
  Serial.print(brightnessPercent);
  Serial.println("%");


  // ====================================
  // 11. WAIT BEFORE NEXT READING
  // ====================================

  delay(500);
}
