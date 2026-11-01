#include "modcirc.h"
#include "calccirc.h"
#include "datacirc.h"
#include "setcirc.h"
#include "resistorstruct.h"

int main() {
    printf("Welcome to Group 12's Circuit Calculator!\n");
    
    int menuChoice, usrSize;

    float usrVolt;

    bool isSeries;

    do {
    printf("Would you like to:\n1. Create New Circuit\n2. Load Existing Circuit\n");
    scanf("%d", &menuChoice);
    } while (menuChoice < 1 || menuChoice > 2);

    switch (menuChoice) {
        case 1:
        usrSize = circSize();
        usrVolt = circVolt();
        isSeries = circType();

        Resistors *Resistor = calloc(usrSize, sizeof(Resistors));

        if(Resistor == NULL) {
            printf("\nMemory Allocation Error.");
            return(1);
        }

        fillResistors(Resistor, usrSize);
        break;

        default:
        break;
    }

    return(0);
}