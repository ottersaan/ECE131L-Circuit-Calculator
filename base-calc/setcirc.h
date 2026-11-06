//Custom header file for base circuit info functions. contains prototypes for functions written in setcirc.c
#ifndef SETCIRC_H
#define SETCIRC_H

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "resistorstruct.h"

int circSize();
bool circType();
float circVolt();

#endif