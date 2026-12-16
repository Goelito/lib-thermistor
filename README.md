# Thermistor library
## created by Eyrwann Terrasson on 15/12/2026, as part of an exercise by Mr. Vincent Robert
## Lycée Saint Charles de Foucauld - Nancy (France)

This library allows extracting the temperature measured by a thermistor.

A voltage divider with a fixed resistor R0 is constructed. The thermistor must be connected to Vcc and R0. The other terminal of R0 is connected to ground. The point between the two resistors is connected to an analog input of an Arduino, ESP32, or other equipment.

<img width="607" height="630" alt="image" src="https://github.com/user-attachments/assets/6d905d4b-fb90-4a64-8986-239826a72f82" /><img width="563" height="586" alt="hahahihi" src="https://github.com/user-attachments/assets/500165cc-7372-495b-8195-75d39118f133" />

The constructor of the implemented class receives, in order:
* __Rref__ : the value of the thermistor at its reference temperature
* __R0__ : the value of the fixed resistor associated with the thermistor on the voltage divider
* __Beta__ : the Beta value of the thermistor
* __samplingBitsNumber__ : the number of bits of analog input sampling (10 by default)
* __Vcc__ : the value of the supply voltage (5V by default)
* __T0__ : the reference temperature of the thermistor in Kelvin (298.15 (25°C) by default)

# Example
```
#include <Arduino.h>
#include "Thermistor.h"

Thermistor *t1 = new Thermistor(10000.0, 12000.0, 3950.0, 10, 5.0, 298.15);

void setup() {
    pinMode(A0, INPUT);
    Serial.begin(9600);
}

void loop() {
    Serial.println(t1->getTemperature(analogRead(A0), 'c'));
    delay(5000);
}
```
