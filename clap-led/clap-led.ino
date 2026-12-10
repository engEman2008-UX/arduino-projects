const int soundSensorPin = 2;
const int ledPin = 8;

int clapCount = 0;
unsigned long firstClapTime = 0;
bool ledState = false;

void setup() {
  pinMode(soundSensorPin, INPUT);
  pinMode(ledPin, OUTPUT);
  digitalWrite(ledPin, LOW);
}

void loop() {
  int sensorValue = digitalRead(soundSensorPin);

  if (sensorValue == HIGH) {
    if (clapCount == 0) {
      firstClapTime = millis();
      clapCount = 1;
      delay(150);
    }
    else if (clapCount == 1 && (millis() - firstClapTime < 1000)) {
      ledState = !ledState;
      digitalWrite(ledPin, ledState);
      clapCount = 0;
      delay(500);
    }
  }

  if (clapCount == 1 && (millis() - firstClapTime >= 1000)) {
    clapCount = 0;
  }
}
