#include <stdio.h>
#include <stdbool.h>
#include "resistorstruct.h"

int circSize() {
    int size;
    do {
        printf("Enter # of Resistors between 1 and 100: ");
        scanf("%d", &size);
        if(size < 1 || size > 100) {
            printf("Invalid input.\n");
        }
    } while (size < 1 || size > 100);
    return(size);
}

bool circType() {
    int usrType;
    do {
        printf("\nEnter Circuit type.\n1. Series\n2. Parallel\n");
        scanf("%d", &usrType);    
    } while (usrType < 1 || usrType > 2);
    if (usrType == 1) {
        return(true);
    } else return(false);
}

float circVolt() {
    float usrVolt;
    do {
        printf("\nEnter Source Voltage: ");
        scanf("%f", &usrVolt);    
    } while (usrVolt < 0.000001);
    return(usrVolt);
}
