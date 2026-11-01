#include <stdio.h>
#include <stdbool.h>
#include "resistorstruct.h"

int circSize() {
    int usrSize;
    do {
        printf("\nEnter # of Resistors: ");
        scanf("%d", &usrSize);    
    } while (usrSize < 0);
    return(usrSize);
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
    int usrVolt;
    do {
        printf("\nEnter Source Voltage: ");
        scanf("%d", &usrVolt);    
    } while (usrVolt < 0);
    return(usrVolt);
}
