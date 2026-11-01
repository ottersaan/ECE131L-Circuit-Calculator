#ifndef CALCCIRC_H
#define CALCCIRC_H

#include <stdio.h>
#include <stdlib.h>
#include "resistorstruct.h"

float calcEquivalentResistance(Resistors* Resistors, int usrSize, bool isSeries);
float calcCurrentSeries();
float calcCurrentParallel();

#endif