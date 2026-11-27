const int sensorPin = A0;
const int ledPin = 13;

unsigned long previousSensorTime = 0;
unsigned long previousBlinkTime = 0;

const unsigned long sensorInterval = 200;
const unsigned long blinkInterval = 1000;

int sensorValue = 0;
bool ledState = false;

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  unsigned long currentTime = millis();

  // Task 1: Read the sensor every 200 ms
  if (currentTime - previousSensorTime >= sensorInterval) {
    previousSensorTime = currentTime;
    sensorValue = analogRead(sensorPin);
    Serial.println(sensorValue);
  }

  // Task 2: Blink LED every 1000 ms
  if (currentTime - previousBlinkTime >= blinkInterval) {
    previousBlinkTime = currentTime;
    ledState = !ledState;
    digitalWrite(ledPin, ledState);
  }
}
