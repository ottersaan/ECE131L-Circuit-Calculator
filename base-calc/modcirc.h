#ifndef MODCIRC_H
#define MODCIRC_H

#include <stdio.h>
#include <stdlib.h>
#include "resistorstruct.h"

void fillResistors(Resistors *R, int usrSize);
void editResistors();
void deleteResistors();
void displayResistors();

#endif