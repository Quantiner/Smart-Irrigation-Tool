#define SOIL_SENSOR_PIN A0
#define RELAY_PIN 8

int moistureValue = 0;
int threshold = 700;

void setup()
{
    pinMode(RELAY_PIN, OUTPUT);
    digitalWrite(RELAY_PIN, LOW);
}

void loop()
{
    moistureValue = analogRead(SOIL_SENSOR_PIN);

    if (moistureValue > threshold)
    {
        digitalWrite(RELAY_PIN, HIGH);
    }
    else
    {
        digitalWrite(RELAY_PIN, LOW);
    }

    delay(1000);
}
