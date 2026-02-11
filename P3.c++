const int sensorPin = A0;
const float baselineTemp = 20.0;


// LED pins
const int led1 = 2;
const int led2 = 3;
const int led3 = 4;
const int led4 = 5;
const int led5 = 6;

void setup() {
  Serial.begin(9600);

  // Set LED pins as output
  for (int pin = 2; pin <= 6; pin++) {
    pinMode(pin, OUTPUT);
    digitalWrite(pin, LOW);
  }
}

void loop() {
  int sensorVal = analogRead(sensorPin);

  float voltage = (sensorVal / 1024.0) * 5.0;
  float temperature = (voltage - 0.5) * 100;

  Serial.print("Temp: ");
  Serial.println(temperature);

  // Temperature levels
  float t2 = baselineTemp + 5;   // 25°C
  float t3 = baselineTemp + 10;  // 30°C
  float t4 = baselineTemp + 15;  // 35°C
  float t5 = baselineTemp + 20;  // 40°C

  // Turn LEDs off first
  for (int i = 2; i <= 6; i++) {
    digitalWrite(i, LOW);
  }

  // Light LEDs according to temperature
  if (temperature >= baselineTemp) digitalWrite(led1, HIGH);
  if (temperature >= t2) digitalWrite(led2, HIGH);
  if (temperature >= t3) digitalWrite(led3, HIGH);
  if (temperature >= t4) digitalWrite(led4, HIGH);
  if (temperature >= t5) digitalWrite(led5, HIGH);

  delay(200);
}
