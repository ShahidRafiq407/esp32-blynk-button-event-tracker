#include <Arduino.h> 

const int buttonPin = 17; 
int lastButtonState = HIGH; 
unsigned long lastTriggerTime = 0;

void setup() {
  Serial.begin(115200);
  pinMode(buttonPin, INPUT_PULLUP); 
  
  Serial.println("Button-event bench demo ready.");
  
}

void loop() {

  int currentButtonState = digitalRead(buttonPin);

  // Button state check
  if (currentButtonState == LOW && lastButtonState == HIGH) {
    
    // Cooldown Logic: Check karo ke aakhri press ko 5 seconds (5000ms) guzar chuke hain
    if (millis() - lastTriggerTime > 5000) {
      Serial.println("Button event accepted.");

      // Timer update kar do
      lastTriggerTime = millis();
    } else {
      Serial.println("Button event ignored during cooldown.");
    }
  }
  
  lastButtonState = currentButtonState;
  delay(10); // Loop stability ke liye minor delay
}
