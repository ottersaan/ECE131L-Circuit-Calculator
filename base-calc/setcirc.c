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
    bool usrType;
    do {
        printf("\nEnter Circuit type.\n1. Series\n2. Parallel\n");
        scanf("%d", usrType);    
    } while (usrType < 0 || usrType > 1);
    return(usrType);
}
float circVolt() {
    int usrVolt;
    do {
        printf("\nEnter Source Voltage: ");
        scanf("%d", &usrVolt);    
    } while (usrVolt < 0);
    return(usrVolt);
}
