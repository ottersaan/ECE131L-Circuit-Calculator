//Custom header file for circuit calculation functions. contains prototypes for functions written in calculation.c
#ifndef CALCCIRC_H
#define CALCCIRC_H

#include <stdio.h>
#include <stdlib.h>
#include "resistorstruct.h"

float calcEquivalentResistance(Resistors* Resistor, int count, bool isSeries);
float calcCurrentSeries(float voltage, float totalResistance);
float calcCurrentParallel(float voltage, float totalResistance, Resistors* Resistor, int count); 
void VoltagedropSeries(float voltage, float totalResistance, Resistors* Resistor, int count, float current);
void VoltagedropParallel(float voltage, Resistors* Resistor, int count);

#endif