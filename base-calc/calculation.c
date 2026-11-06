//Functions to calculate circuit data. Prototyped in header files.
#include <stdio.h>
#include <stdbool.h>
#include "resistorstruct.h"


float calcEquivalentResistance(Resistors* Resistor, int count, bool isSeries) {
    // Implementation for calculating equivalent resistance
    float totalresistance = 0.0f;
    float inv_resistance = 0.0f;
    if (isSeries) {
        for (int i = 0; i < count; i++) {

            totalresistance += Resistor[i].ohms; //Add the resistance of each resistor in series
        }
        return totalresistance; // Return the total resistance for series connection
    }
    else {
        for (int i = 0; i < count; i++) {
            inv_resistance += 1.0f / Resistor[i].ohms; // Add the inverse of each resistor's resistance for parallel connection
        }
        return 1.0f / inv_resistance; // Return the total resistance for parallel connection
    }
}


float calcCurrentSeries(float voltage, float totalResistance) {
    // Implementation for calculating current in series
    float currenttotal = voltage / totalResistance; // Calculate the current using Ohm's Law
    return currenttotal;


}

float calcCurrentParallel(float voltage, float totalResistance, Resistors* Resistor, int count) {
    float currenttotal = voltage / totalResistance; // Calculate the current using Ohm's Law
    for (int i = 0; i < count; i++) {
        Resistor[i].current = voltage / Resistor[i].ohms; // Calculate the current for each branch
        printf("\nThe current for branch %d is: %g Amps", Resistor[i].ID, Resistor[i].current); // Print the current for each branch

    }
        return currenttotal;
}

void VoltagedropSeries(float voltage, float totalResistance, Resistors* Resistor, int count, float current) {
    for (int i = 0; i < count; i++) {
        Resistor[i].voltDrop = (Resistor[i].ohms / totalResistance) * voltage; // Calculate the voltage drop for each resistor in series
        Resistor[i].current = current;
        printf("\nThe voltage drop across resistor %d is: %g Volts", Resistor[i].ID, Resistor[i].voltDrop); // Print the voltage drop for each resistor
    }
    printf("\n");
}

void VoltagedropParallel(float voltage, Resistors* Resistor, int count) {
    for (int i = 0; i < count; i++) {
        Resistor[i].voltDrop = voltage; // In parallel, the voltage drop across each resistor is equal to the source voltage
        printf("\nThe voltage drop across resistor %d is: %g Volts", Resistor[i].ID, Resistor[i].voltDrop); // Print the voltage drop for each resistor
    }
    printf("\n");
}