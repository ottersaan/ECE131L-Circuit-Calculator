//header file to define structure for every file downstream.
#ifndef RESISTORSTRUCT_H
#define RESISTORSTRUCT_H

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct {
    int ID;
    float ohms;
    float voltDrop;
    float current;
} Resistors;

#endif