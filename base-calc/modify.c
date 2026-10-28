#include <stdio.h>
#include "resistorstruct.h"

void fillResistors(Resistors *R, int size) {
    for (int i = 0; i < size; i++) {
        R[i].ID = i + 1;
        printf("Enter Resistance of Resistor %d", R[i].ID);
    }
}

void editResistors() {
    // Implementation for editing resistors
}

void deleteResistors() {
    // Implementation for deleting resistors
}

void displayResistors() {
    // Implementation for displaying resistors
}