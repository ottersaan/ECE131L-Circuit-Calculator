//Functions to import/export circuit data. Prototyped in header files.
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include "resistorstruct.h"
#define MAX_SIZE 500

void clearIOBuffer() {
    int c;
    c = getchar();
    while (c != '\n' && c != EOF) {
        c = getchar();
    }
} //helper function to clear stdin input stream to avoid interference from previous scanf and fgets.

void removeNL(char usrFilename[]) {
    int i = 0;
    while (usrFilename[i] != '\0') {
        if (usrFilename[i] == '\n') {
            usrFilename[i] = '\0';
        }
        i++;
    } 
}//helper function to remove newline from user inputted file.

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
} //function to prompt user to retry or quit after encountering failure.

void usrFilePrompt(char usrFilename[]) {
    char txt[] = ".txt"; //string for .txt file extension to append to user input
    fgets(usrFilename, MAX_SIZE - 4, stdin); //user prompt for file name
    
    removeNL(usrFilename); //removes newline from user input
    strcat(usrFilename, txt); //adds .txt to end of user input
}

void saveCircuit(Resistors *R, int count) {
    char usrFilename[MAX_SIZE]; //char array for user filename
    FILE *usrFileOpened; //declaration of pointer to address of user file

    printf("Input filename to save resistance values at. Do not include .txt extension.\nCAUTION: WILL OVERWRITE CONTENTS IF FILE EXISTS: \n> ");
    usrFilePrompt(usrFilename); //prompt user for filename.

    usrFileOpened = fopen(usrFilename, "w"); //open file for write access.

    if (usrFileOpened == NULL) {
        printf("\nError creating file.\n");
        return; //reject if file not created
    } else {
        printf("\nFile created sucessfully.");
    }

    for (int i = 0; i < count; i++) {
        fprintf(usrFileOpened, "%g\n", R[i].ohms);
    } //print ohms at file in proper format
    fclose(usrFileOpened); //close file
    printf("\nFile written sucessfully.\n");
}

void loadCircuit(Resistors **R, int *count, int *capacity) {
    char usrFilename[MAX_SIZE]; //char array for user filename
    FILE *usrFileOpened; //declaration of pointer to address of user file
    bool isLoaded = false; //file status indicator for menu loop scheme 

    do {
        printf("Enter file to import. Do not include .txt extension.\n");
        usrFilePrompt(usrFilename); //prompt user to input filename to import.

        printf("\nAttempting to open file...");
        usrFileOpened = fopen(usrFilename, "r"); //set address of opened user file to pointer.
    
        if (usrFileOpened == NULL) {
            printf("\nFile does not exist or is not in current directory.");
            failureMenu(); //check if file was properly opened. Will be NULL if file is not found. Prompts user to quit or retry.
        } else {
            printf("\nFile opened sucessfully! Reading file...");

            *count = 0;
            int result;
            float value;

            while ((result = fscanf(usrFileOpened, "%f", &value)) == 1 && value > 0) {
                if(*count >= *capacity) { 
                    int new_capacity = (*capacity==0) ? 100 : *capacity * 100; 
                    Resistors *temp = realloc(*R, new_capacity * sizeof(Resistors));
                    if(temp == NULL) {
                        printf("Memory allocation failed!\n");
                        exit(EXIT_FAILURE);
                    }
                    *capacity = new_capacity;
                    *R = temp;
                }
                (*R)[*count].ohms = value;
                (*R)[*count].ID = *count + 1;
                (*count)++; //similar algorithm from fillResistors in modify.c but adapted for reading from file.
            }

            if (result == EOF && *count > 0) {
                printf("\nFile read sucessfully!\n"); //sucessful load.
                isLoaded = true;
            } else if (result == EOF && *count == 0) {
                printf("\nFile empty."); //file empty.
            } else if (result == 0) {
                printf("\nFile format error on line %d. Refer to README for proper formatting guidelines.", *count + 1); //improper format/giberish
            } else if (result == 1 && value <= 0) {
                printf("\nFile contains negative or zero resistances on line %d", *count + 1); //improper resistance values
            }
            fclose(usrFileOpened);
            if (isLoaded == false) {
                failureMenu(); //reprompt user to try again if they encounter a failure.
            }
        }
    } while (isLoaded == false);
}

void saveCircData(Resistors *R, int count, float EqRes, float current, float usrVolt) {
    char usrFilename[MAX_SIZE]; //char array for user filename
    FILE *usrFileOpened; //declaration of pointer to address of user file

    printf("Input filename to save circuit data at. Do not include .txt extension.\nCAUTION: WILL OVERWRITE CONTENTS IF FILE EXISTS: \n> ");
    usrFilePrompt(usrFilename); //prompt user to input filename for export

    usrFileOpened = fopen(usrFilename, "w"); //open file for write

    if (usrFileOpened == NULL) {
        printf("\nError creating file.\n");
        return; //reject if not created
    } else {
        printf("\nFile created sucessfully.\n");
    }

    fprintf(usrFileOpened, "Data Summary:\nSpecified Voltage: %g\nTotal Current: %g\nEquivalent Resistance: %g\n\n", usrVolt, current, EqRes);

    for (int i = 0; i < count; i++) {
        fprintf(usrFileOpened, "Resistor ID: %d\n", R[i].ID);
        fprintf(usrFileOpened, "Resistor Value: %g\n", R[i].ohms);
        fprintf(usrFileOpened, "Voltage Drop: %g\n", R[i].voltDrop);
        fprintf(usrFileOpened, "Current At Resistor: %g", R[i].current);
        fprintf(usrFileOpened, "\n\n");
    } //print all data in readible format
    fclose(usrFileOpened); //close file
    printf("\nFile written sucessfully.\n");
}