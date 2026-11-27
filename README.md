# Blinkprogram med Arduino
* Mikroprocessorer
  - ESP-8266
  - ESP-WROOM-32
* Arduino
  - C++
  - Setup
    ```C++
    void setup() {
      pinMode(2, OUTPUT);
    }
    ```
  - Loop
    - void loop() {
    while (i > 0) {
    digitalWrite(2, LOW);
    delay(myDelay);
    digitalWrite(2, HIGH);
    delay(myDelay);
    i--;
    
    delay(2000);
    i = 5;
    }
  - IN/OUT
