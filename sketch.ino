
const int sensorPin = A0;
const int ledPin = 9;

const int threshold = 500;

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {

  // Read light sensor
  int lightValue = analogRead(sensorPin);

  // Display sensor reading
  Serial.print("Light value: ");
  Serial.println(lightValue);

  // Dark = LED ON
  if (lightValue > threshold) {
    digitalWrite(ledPin, HIGH);
    Serial.println("DARK - LAMP ON");
  }

  // Bright = LED OFF
  else {
    digitalWrite(ledPin, LOW);
    Serial.println("BRIGHT - LAMP OFF");
  }

  delay(200);
}
