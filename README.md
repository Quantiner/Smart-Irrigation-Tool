# Automatic Plant Watering System using Arduino

## Overview
The Automatic Plant Watering System is an embedded system project designed to automatically irrigate plants based on soil moisture level. The system continuously monitors the soil condition and activates a water pump whenever the soil becomes dry. This helps in efficient water usage and reduces manual effort.

The project is implemented using Arduino UNO and programmed in Embedded C++.

---

## Objectives
- Automate plant watering process
- Reduce water wastage
- Maintain optimal soil moisture
- Minimize human intervention
- Provide a low-cost smart irrigation solution

---

## Components Used
- Arduino UNO (ATmega328P)
- Soil Moisture Sensor
- Relay Module
- Water Pump
- External Power Supply
- Connecting Wires
- Breadboard

---

## System Working
1. The soil moisture sensor measures the moisture content in the soil.
2. The sensor provides an analog voltage output proportional to soil moisture.
3. Arduino reads this analog value using its internal ADC.
4. When soil moisture drops below a predefined threshold value, the relay is activated.
5. The relay switches ON the water pump.
6. Once the soil becomes sufficiently wet, the relay is turned OFF automatically.

---

## Circuit Connections

| Component | Arduino Pin |
|---------|--------------|
| Soil Sensor AO | A0 |
| Soil Sensor VCC | 5V |
| Soil Sensor GND | GND |
| Relay IN | D8 |
| Relay VCC | 5V |
| Relay GND | GND |
| Water Pump | Relay NO–COM |

---

## Software Used
- Arduino IDE
- Visual Studio Code
- PlatformIO Extension
- GitHub for version control

---

## Programming Language
- Embedded C++

The project uses Arduino framework which is based on Embedded C++ and compiled using AVR-G++.

---

## Algorithm
1. Initialize input and output pins  
2. Read soil moisture sensor value  
3. Compare sensor value with threshold  
4. If soil is dry → turn pump ON  
5. If soil is wet → turn pump OFF  
6. Repeat process continuously  

---

## Source Code

```cpp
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
        digitalWrite(RELAY_PIN, HIGH);
    else
        digitalWrite(RELAY_PIN, LOW);

    delay(1000);
}
# Automatic Plant Watering System using Arduino

## Overview
The Automatic Plant Watering System is an embedded system project designed to automatically irrigate plants based on soil moisture level. The system continuously monitors the soil condition and activates a water pump whenever the soil becomes dry. This helps in efficient water usage and reduces manual effort.

The project is implemented using Arduino UNO and programmed in Embedded C++.

---

## Objectives
- Automate plant watering process
- Reduce water wastage
- Maintain optimal soil moisture
- Minimize human intervention
- Provide a low-cost smart irrigation solution

---

## Components Used
- Arduino UNO (ATmega328P)
- Soil Moisture Sensor
- Relay Module
- Water Pump
- External Power Supply
- Connecting Wires
- Breadboard

---

## System Working
1. The soil moisture sensor measures the moisture content in the soil.
2. The sensor provides an analog voltage output proportional to soil moisture.
3. Arduino reads this analog value using its internal ADC.
4. When soil moisture drops below a predefined threshold value, the relay is activated.
5. The relay switches ON the water pump.
6. Once the soil becomes sufficiently wet, the relay is turned OFF automatically.

---

## Circuit Connections

| Component | Arduino Pin |
|---------|--------------|
| Soil Sensor AO | A0 |
| Soil Sensor VCC | 5V |
| Soil Sensor GND | GND |
| Relay IN | D8 |
| Relay VCC | 5V |
| Relay GND | GND |
| Water Pump | Relay NO–COM |

---

## Software Used
- Arduino IDE
- Visual Studio Code
- PlatformIO Extension
- GitHub for version control

---

## Programming Language
- Embedded C++

The project uses Arduino framework which is based on Embedded C++ and compiled using AVR-G++.

---

## Algorithm
1. Initialize input and output pins  
2. Read soil moisture sensor value  
3. Compare sensor value with threshold  
4. If soil is dry → turn pump ON  
5. If soil is wet → turn pump OFF  
6. Repeat process continuously  

---

## Source Code

```cpp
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
        digitalWrite(RELAY_PIN, HIGH);
    else
        digitalWrite(RELAY_PIN, LOW);

    delay(1000);
}
# Automatic Plant Watering System using Arduino

## Overview
The Automatic Plant Watering System is an embedded system project designed to automatically irrigate plants based on soil moisture level. The system continuously monitors the soil condition and activates a water pump whenever the soil becomes dry. This helps in efficient water usage and reduces manual effort.

The project is implemented using Arduino UNO and programmed in Embedded C++.

---

## Objectives
- Automate plant watering process
- Reduce water wastage
- Maintain optimal soil moisture
- Minimize human intervention
- Provide a low-cost smart irrigation solution

---

## Components Used
- Arduino UNO (ATmega328P)
- Soil Moisture Sensor
- Relay Module
- Water Pump
- External Power Supply
- Connecting Wires
- Breadboard

---

## System Working
1. The soil moisture sensor measures the moisture content in the soil.
2. The sensor provides an analog voltage output proportional to soil moisture.
3. Arduino reads this analog value using its internal ADC.
4. When soil moisture drops below a predefined threshold value, the relay is activated.
5. The relay switches ON the water pump.
6. Once the soil becomes sufficiently wet, the relay is turned OFF automatically.

---

## Circuit Connections

| Component | Arduino Pin |
|---------|--------------|
| Soil Sensor AO | A0 |
| Soil Sensor VCC | 5V |
| Soil Sensor GND | GND |
| Relay IN | D8 |
| Relay VCC | 5V |
| Relay GND | GND |
| Water Pump | Relay NO–COM |

---

## Software Used
- Arduino IDE
- Visual Studio Code
- PlatformIO Extension
- GitHub for version control

---

## Programming Language
- Embedded C++

The project uses Arduino framework which is based on Embedded C++ and compiled using AVR-G++.

---

## Algorithm
1. Initialize input and output pins  
2. Read soil moisture sensor value  
3. Compare sensor value with threshold  
4. If soil is dry → turn pump ON  
5. If soil is wet → turn pump OFF  
6. Repeat process continuously  

---

## Source Code

```cpp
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
        digitalWrite(RELAY_PIN, HIGH);
    else
        digitalWrite(RELAY_PIN, LOW);

    delay(1000);
}
