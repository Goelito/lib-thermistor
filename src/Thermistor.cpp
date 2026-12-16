#include <Arduino.h>
#include "Thermistor.h"

Thermistor::Thermistor(double Rref, double R0, double Beta , unsigned samplingBitsNumber, double Vcc, double T0){
    this->Rref = Rref;
    this->R0 = R0;
    this->Beta = Beta;
    this->samplingBitsNumber = samplingBitsNumber;
    this->Vcc = Vcc;
    this->T0 = T0;
}

double Thermistor::getTemperature(double adc, char unit){
    double temp = 1.0 / ((1.0 / T0) + (1.0 / Beta) * log((R0 * (((pow(2, samplingBitsNumber) - 1) / adc) - 1)) / Rref));
    if (unit == 'c' || unit == 'C') return temp - 273.15;
    return temp;
}