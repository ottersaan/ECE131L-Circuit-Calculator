//Custom header file for file I/O. contains prototypes for functions written in fileio.c
#ifndef FILEIO_H
#define FILEIO_H

#include <stdio.h>
#include <stdlib.h>
#include "resistorstruct.h"

void saveCircuit(Resistors *R, int count);
void loadCircuit(Resistors **R, int *count, int *capacity);
void saveCircData(Resistors *R, int count, float EqRes, float current, float usrVolt);
void clearIOBuffer();
void failureMenu();
void removeNL(char usrFilename[]);

#endif