#include "modcirc.h"
#include "calccirc.h"
#include "fileio.h"
#include "setcirc.h"
#include "resistorstruct.h"

int main() {
    printf("Welcome to Group 12's Circuit Calculator!\n");
    
    int menuChoice, usrSize;
    Resistors *Resistor = NULL;

    float usrVolt, EqRes, Current;

    bool isSeries;

    do {
    printf("Would you like to:\n1. Create New Circuit\n2. Load Existing Circuit\n");
    scanf("%d", &menuChoice);
    } while (menuChoice < 1 || menuChoice > 2);

    switch (menuChoice) {
        case 1: //case for adding new data
        usrSize = circSize();
        usrVolt = circVolt();
        isSeries = circType();

        Resistor = calloc(usrSize, sizeof(Resistors));

        if(Resistor == NULL) {
            printf("\nMemory Allocation Error.");
            return(1);
        }

        fillResistors(Resistor, usrSize);
        printf("\nData Entered Sucessfully.");
        break;

        default: //case for load data
        break;
    }

    do {
    printf("\nWould you like to:\n1. Calculate Circuit Data\n2. Edit your circuit\n3. Delete resistors\n");
    scanf("%d", &menuChoice);
    } while (menuChoice < 1 || menuChoice > 3);

    switch (menuChoice) {
        case 1:
        EqRes = calcEquivalentResistance(Resistor, usrSize, isSeries);
        printf("\nThe Equivalent Resistance of the circuit is: %.2f Ohms\n", EqRes);
        if (isSeries == true) {
            Current = calcCurrentSeries(usrVolt, EqRes);
            printf("\nThe Total current in the circuit is: %.2f Amps\n", Current);
        } else {
            Current = calcCurrentParallel(usrVolt, EqRes, Resistor, usrSize); //There is a printf in this function that outputs the current for each branch, so we don't need to print it here.
            printf("\nThe Total current in the circuit is: %.2f Amps\n", Current);
        }
        break;

    }

    return(0);
}