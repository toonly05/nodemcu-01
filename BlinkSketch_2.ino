int i = 5;
int myDelay = 50;



void setup() {
  pinMode(2, OUTPUT);

}

void loop() {
  while (i > 0) {
    digitalWrite(2, LOW);
    delay(myDelay);
    digitalWrite(2, HIGH);
    delay(myDelay);
    i--;
  }
  delay(2000);
  i = 5;
}
