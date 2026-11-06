#include "modcirc.h"
#include "calccirc.h"
#include "fileio.h"
#include "setcirc.h"
#include "resistorstruct.h"

int main() {
    printf("Welcome to Group 12's Circuit Calculator!\n");
    int again;
    int menuChoice, count = 0, capacity = 0;
    Resistors *Resistor = NULL;

    float usrVolt, EqRes, Current;
    


    bool isSeries;

    do {
        printf("Would you like to:\n1. Create New Circuit\n2. Load Existing Circuit\n");
        scanf("%d", &menuChoice);
        clearIOBuffer();
    } while (menuChoice < 1 || menuChoice > 2);
    
    switch (menuChoice) {
        case 1: //case for adding new data
        count = circSize();
        usrVolt = circVolt();
        isSeries = circType();

        fillResistors(&Resistor, &count, &capacity);
        printf("\nData Entered Sucessfully.\nYour Cicuit: ");
        displayResistors(Resistor, &count);
        break;

        case 2:
        loadCircuit(&Resistor, &count, &capacity);
        usrVolt = circVolt();
        isSeries = circType();
        printf("\nYour loaded circuit:");
        displayResistors(Resistor, &count);
        break;
    }
    //initial circuit data set

    while (1) {
        do {
        printf("\nWould you like to:\n1. Calculate Circuit Data\n2. Edit your circuit\n3. Delete resistors\n");
        scanf("%d", &menuChoice);
        } while (menuChoice < 1 || menuChoice > 3);


        switch (menuChoice) {
            case 1:
            EqRes = calcEquivalentResistance(Resistor, count, isSeries);
            printf("\nThe Equivalent Resistance of the circuit is: %.2f Ohms\n", EqRes);
            if (isSeries == true) {
                Current = calcCurrentSeries(usrVolt, EqRes);
                printf("\nThe Total current in the circuit is: %.2f Amps\n", Current);
                VoltagedropSeries(usrVolt, EqRes, Resistor, count);
            } else {
                Current = calcCurrentParallel(usrVolt, EqRes, Resistor, count); //There is a printf in this function that outputs the current for each branch, so we don't need to print it here.
                printf("\nThe Total current in the circuit is: %.2f Amps\n", Current); 
                VoltagedropParallel(usrVolt, Resistor, count);
            }
            break;

            case 2:
            editResistors(Resistor, &count);
            printf("\nYour new circuit: ");
            displayResistors(Resistor, &count);
        
            break;

            case 3:
            deleteResistors(Resistor, &count);
            printf("\nYour new circuit: ");
            displayResistors(Resistor, &count);
            break;
        }    
        do {
        printf("\nWould you like to:\n1.Calculate/Edit Again\n2.Import Data/Exit:\n");
        scanf(" %d", &again);
        } while (again < 1 || again > 2);
        if (again == 2) {
            printf("Would you like to:\n1. Save Resistance Values\n2. Save Circuit Data Summary\n3. Exit\n");
            scanf("%d", &menuChoice);
            switch (menuChoice) {
                case 1:
                saveCircuit(Resistor, count);
                printf("Thank you for using our circuit calculator. Have a good day :)");
                break;

                case 2:
                
            }
        }
    }
    return(0);
}