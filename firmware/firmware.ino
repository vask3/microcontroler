void setup() {
  pinMode(13, OUTPUT); // LED1 е на SCK (PB5 / D13)
}

void loop() {
  digitalWrite(13, HIGH);
  delay(500);
  digitalWrite(13, LOW);
  delay(500);
}
