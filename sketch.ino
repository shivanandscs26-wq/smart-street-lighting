const int LDRPin = 36;    // LDR AO connected to VP (GPIO 36)
const int RelayPin = 23;  // Relay IN connected to D23

int darkThreshold = 2000; // In Wokwi: > 2000 is dark, < 2000 is bright

void setup() {
  pinMode(RelayPin, OUTPUT);
  Serial.begin(115200);
}

void loop() {
  int lightLevel = analogRead(LDRPin);
  Serial.print("Light Level: ");
  Serial.println(lightLevel);

  if (lightLevel > darkThreshold) { // Dark -> Turn ON street light
    digitalWrite(RelayPin, HIGH);
    Serial.println("Status: NIGHT - Street Light ON");
  } else {                          // Bright -> Turn OFF street light
    digitalWrite(RelayPin, LOW);
    Serial.println("Status: DAY - Street Light OFF");
  }

  delay(1000);
}
