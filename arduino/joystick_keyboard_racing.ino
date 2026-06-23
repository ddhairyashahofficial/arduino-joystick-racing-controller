void setup() {
  Serial.begin(9600);
}

void loop() {
  int x = analogRead(A0);
  int y = analogRead(A1);

  // Dead zone limits
  int centerLow = 450;
  int centerHigh = 570;

  // ACCEL / BRAKE
  if (y > centerHigh) Serial.println("ACCEL");
  else if (y < centerLow) Serial.println("BRAKE");
  else Serial.println("NO_THROTTLE");

  // STEERING
  if (x > centerHigh) Serial.println("RIGHT");
  else if (x < centerLow) Serial.println("LEFT");
  else Serial.println("STRAIGHT");

  delay(30); // smooth & responsive
}
