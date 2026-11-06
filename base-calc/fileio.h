#ifndef FILEIO_H
#define FILEIO_H

#include <stdio.h>
#include <stdlib.h>
#include "resistorstruct.h"

void saveCircuit();
void loadCircuit(Resistors **R, int *count, int *capacity);
void saveCircData();
void clearIOBuffer();
void failureMenu();

#endif