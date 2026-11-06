#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include "resistorstruct.h"
#define MAX_SIZE 500

void saveCircuit() {
    // Implementation for saving created circuit
}

void removeNL(char usrFilename[]) {
    int i = 0;
    while (usrFilename[i] != '\0') {
        if (usrFilename[i] == '\n') {
            usrFilename[i] = '\0';
        }
        i++;
    }
}

void clearIOBuffer() {
    int c;
    c = getchar();
    while (c != '\n' && c != EOF) {
        c = getchar();
    }
}

void failureMenu() {
    int usrChoice = 0;
    do {
            printf("\n1. Retry\n2. Quit\n");
            scanf("%d", &usrChoice);
            clearIOBuffer();
    } while (usrChoice < 1 || usrChoice > 2);

    if (usrChoice == 2) {
        exit(EXIT_FAILURE);
    }
}

void loadCircuit(Resistors **R, int *count, int *capacity) {
    char usrFilename[MAX_SIZE];
    FILE *usrFileOpened;
    bool isLoaded = false;
    char txt[] = ".txt";

    do {
        printf("\nEnter filename of .txt file. Do not include file extension: \n");
        fgets(usrFilename, MAX_SIZE, stdin);
    
        removeNL(usrFilename);
        strcat(usrFilename, txt);

        printf("\nAttempting to open file...");
        usrFileOpened = fopen(usrFilename, "r");
    
        if (usrFileOpened == NULL) {
            printf("\nFile does not exist or is not in current directory.");
            failureMenu();
        } else {
            printf("\nFile opened sucessfully! Reading file...");

            *count = 0;
            int result;
            float value;

            while ((result = fscanf(usrFileOpened, "%f", &value)) == 1 && value > 0) {
                if(*count >= *capacity) { //Sees if the # of resistors is larger than the memory allocated for the array of resistors. If it is, it reallocates memory to double the size of the array.
                    int new_capacity = (*capacity==0) ? 2 : *capacity * 2; // Double the size or set to 2 if it was 0
                    Resistors *temp = realloc(*R, new_capacity * sizeof(Resistors));//Reisizs the array of resistors to the new size.
                    if(temp == NULL) {
                        printf("Memory allocation failed!\n");
                        exit(EXIT_FAILURE);
                    }
                    *capacity = new_capacity; // Update the capacity to the new size
                    *R = temp;//Sets R in main to new memory location of the array of resistors.
                }
                (*R)[*count].ohms = value;
                (*R)[*count].ID = *count + 1;
                (*count)++;
            }

            if (result == EOF && *count > 0) {
                printf("\nFile read sucessfully!\n");
                isLoaded = true;
            } else if (result == EOF && *count == 0) {
                printf("\nFile empty.");
            } else if (result == 0) {
                printf("\nFile format error on line %d", *count + 1);
            } else if (result == 1 && value <= 0) {
                printf("\nFile contains negative or zero resistances on line %d", *count + 1);
            }
            fclose(usrFileOpened);
            if (isLoaded == false) {
                failureMenu();
            }
        }
    } while (isLoaded == false);
}

void saveCircData() {
    //output circuit voltages, currents, etc.
}