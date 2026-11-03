#include <stdio.h>
#include "resistorstruct.h"

void fillResistors(Resistors *R, int usrSize) {
    printf("\n");
    for (int i = 0; i < usrSize; i++) {
        R[i].ID = i + 1;
        do {
        printf("Enter Resistance of Resistor %d in ohms: ", R[i].ID);
        scanf("%f", &R[i].ohms);
        if (R[i].ohms <= 0) {
            printf("\nInvalid resistance. Please enter a positive number.\n");
        }
        } while (R[i].ohms <= 0);
    }
}

void editResistors(Resistors *R, int usrSize) {
    // Implementation for editing resistors
}

void deleteResistors(Resistors *R, int usrSize) {
    // Implementation for deleting resistors
}

void displayResistors(Resistors *R, int usrSize) {
    // Implementation for displaying resistors
}