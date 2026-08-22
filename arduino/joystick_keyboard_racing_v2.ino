#define SW 2

void setup() {
  Serial.begin(9600);
  pinMode(SW, INPUT_PULLUP);
}

void loop() {
  int x = analogRead(A0);
  int y = analogRead(A1);
  bool handbrake = !digitalRead(SW);

  // Send raw joystick data
  Serial.print(x);
  Serial.print(",");
  Serial.print(y);
  Serial.print(",");
  Serial.println(handbrake ? 1 : 0);

  delay(20); // fast & smooth
}
