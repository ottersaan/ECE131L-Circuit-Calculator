#include "modcirc.h" //include custom header for circuit modification functions
#include "calccirc.h" //include custom header for circuit calculation functions
#include "fileio.h" //include custom header for circuit file I/O functionality
#include "setcirc.h" //include custom header for circuit configuration
#include "resistorstruct.h" //include custom header for struct definition

int main() {
    printf("Welcome to Group 12's Circuit Calculator!\n");
    int again = 1;
    int menuChoice, count = 0, capacity = 0;
    Resistors *Resistor = NULL; //initialize pointer to null.

    float usrVolt, EqRes, Current; //floats for user circuit configuration and general circuit data

    bool isSeries; //bool value for series/parallel configuration

    do {
        printf("Would you like to:\n1. Create New Circuit\n2. Load Existing Circuit\n");
        scanf("%d", &menuChoice);
        clearIOBuffer();
    } while (menuChoice < 1 || menuChoice > 2); //prompt user for creating circuit or loading. Verifies input.
    
    switch (menuChoice) {
        case 1: //case for adding new data
        count = circSize();
        usrVolt = circVolt();
        isSeries = circType();
        //prompt user to input base configuration info

        fillResistors(&Resistor, &count, &capacity); //prompt user to enter resistance

        printf("\nData Entered Sucessfully.\nYour Cicuit: "); 
        displayResistors(Resistor, &count); //print back circuit to verify
        break;

        case 2: //case for importing existing circuit data from .txt file
        loadCircuit(&Resistor, &count, &capacity); //prompt user to enter filename to import

        usrVolt = circVolt();
        isSeries = circType();
        //prompt user to input base config info

        printf("\nYour loaded circuit:");
        displayResistors(Resistor, &count); //print back circuit to verify
        break;
    }
    //initial circuit info set

    while (1 && again == 1) {
        do {
        printf("\nWould you like to:\n1. Calculate Circuit Data\n2. Edit your circuit\n3. Delete resistors\n");
        scanf("%d", &menuChoice);
        } while (menuChoice < 1 || menuChoice > 3); //prompt user to calc, edit, or delete resistors. Verifies input.


        switch (menuChoice) {
            case 1:
            EqRes = calcEquivalentResistance(Resistor, count, isSeries);
            printf("\nThe Equivalent Resistance of the circuit is: %.2f Ohms\n", EqRes); //calc and display equivalent resistance

            if (isSeries == true) {
                Current = calcCurrentSeries(usrVolt, EqRes);
                printf("\nThe Total current in the circuit is: %.2f Amps\n", Current);
                VoltagedropSeries(usrVolt, EqRes, Resistor, count, Current); //calculate series circuit data.
            } else {
                Current = calcCurrentParallel(usrVolt, EqRes, Resistor, count); //There is a printf in this function that outputs the current for each branch, so we don't need to print it here.
                printf("\nThe Total current in the circuit is: %.2f Amps\n", Current); 
                VoltagedropParallel(usrVolt, Resistor, count); //calculate parallel circuit data.
            }
            break;

            case 2:
            editResistors(Resistor, &count);
            printf("\nYour new circuit: ");
            displayResistors(Resistor, &count);
            //edit resistors and display
            break;

            case 3:
            deleteResistors(Resistor, &count);
            printf("\nYour new circuit: ");
            displayResistors(Resistor, &count);
            //delete resistors and display
            break;
        }
       
        do {
        printf("\nWould you like to:\n1. Calculate/Edit Again\n2. Export Data/Exit\n");
        scanf(" %d", &again);
        } while (again < 1 || again > 2); //prompt user to do same operations again, or export data/exit. Verifies input
    }
    if (again == 2) {
        do {
        printf("Would you like to:\n1. Save Resistance Values and Data Summary\n2. Quit\n");
        scanf("%d", &menuChoice);
        } while (menuChoice < 1 || menuChoice > 2); //prompt user to save data or quit ONLY IF user selects 2 in previous option.
        clearIOBuffer(); //clear stdin stream from scanf to prevent interference with fgets in save functions.

        switch (menuChoice) {
            case 1: //save cicuit data and resistance values. Exits afterwards
            saveCircuit(Resistor, count);
            saveCircData(Resistor, count, EqRes, Current, usrVolt);
            printf("\nThank you for using our circuit calculator. Have a good day :)");
            break;

            case 2: //exit.
            printf("\nThank you for using our circuit calculator. Have a good day :)");
            break;    
            }
    }

    if (Resistor != NULL) {
        free(Resistor);//free memory allocated
        Resistor = NULL;
    }

    if(Resistor == NULL) {
        printf("\nMemory freed sucessfully.\n");
    } else {
        printf("\nMemory free failed.\n");
    }

    return(0);
}