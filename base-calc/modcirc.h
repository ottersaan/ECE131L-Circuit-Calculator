#ifndef MODCIRC_H
#define MODCIRC_H

#include <stdio.h>
#include <stdlib.h>
#include "resistorstruct.h"

void fillResistors(Resistors** R, int* count, int* capacity);
void editResistors(Resistors* R, int* count);
void deleteResistors(Resistors* R, int* count);
void displayResistors(Resistors* R, int* count);

#endif