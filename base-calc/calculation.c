#include <stdio.h>
#include <stdbool.h>
#include "resistorstruct.h"

float calcEquivalentResistance(Resistors* Resistors, int usrSize, bool isSeries) {
    // Implementation for calculating equivalent resistance
    float totalresistance = 0.0f;
    float inv_resistance = 0.0f;
    if (isSeries) {
        for (int i = 0; i < usrSize; i++) {

            totalresistance += Resistors[i].ohms; //Add the resistance of each resistor in series
        }
        return totalresistance; // Return the total resistance for series connection
    }
    else {
        for (int i = 0; i < usrSize; i++) {
            inv_resistance += 1.0f / Resistors[i].ohms; // Add the inverse of each resistor's resistance for parallel connection
        }
        return 1.0f / inv_resistance; // Return the total resistance for parallel connection
    }
}


float calcCurrentSeries(float voltage, float totalResistance) {
    // Implementation for calculating current in series
    float currenttotal = voltage / totalResistance; // Calculate the current using Ohm's Law
    return currenttotal;
}

float calcCurrentParallel(float voltage, float totalResistance,
                          Resistors* Resistors, int usrSize) {
    float currenttotal = voltage / totalResistance; // Calculate the current using Ohm's Law
    for (int i = 0; i < usrSize; i++) {
        float branchCurrent = voltage / Resistors[i].ohms; // Calculate the current for each branch
        printf("\nThe current for branch %d is: %.2f Amps", Resistors[i].ID, branchCurrent); // Print the current for each branch
    }
        return currenttotal;
}
