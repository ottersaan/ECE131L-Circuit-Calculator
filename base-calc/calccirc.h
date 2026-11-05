#ifndef CALCCIRC_H
#define CALCCIRC_H

#include <stdio.h>
#include <stdlib.h>
#include "resistorstruct.h"

float calcEquivalentResistance(Resistors* Resistor, int count, bool isSeries);
float calcCurrentSeries(float voltage, float totalResistance);
float calcCurrentParallel(float voltage, float totalResistance, Resistors* Resistor, int count); 

#endif