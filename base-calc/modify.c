//Functions to modify circuit resistance values. Prototyped in header files.
#include <stdio.h>
#include "resistorstruct.h"

void fillResistors(Resistors **R, int* count, int* capacity) {
    int currentresistor = *count;
    currentresistor = currentresistor - *count + 1; //tmp variable to retain value of count whilst keeping accurate position in circuit
    if(*count >= *capacity) { //Sees if the # of resistors is larger than the memory allocated for the array of resistors. If it is, it reallocates memory to double the size of the array.
        int new_capacity = (*capacity==0) ? 100 : *capacity * 100; // Double the size or set to 2 if it was 0. EDIT: EXPANDED TO SUIT 100-RESISTOR EDGE CASE
        Resistors *temp = realloc(*R, new_capacity * sizeof(Resistors));//Reisizs the array of resistors to the new size.
        if(temp == NULL) {
            printf("Memory allocation failed!\n");
            exit(EXIT_FAILURE);
        }
        *capacity = new_capacity; // Update the capacity to the new size
        *R = temp;//Sets R in main to new memory location of the array of resistors.
    }
    float value;//Local variable to hold the resistor value input by the user.
    for (int i = 0; i < *count; i++) {
    do {
        printf("Resistor #%d: Enter resistor value in ohms: ", currentresistor);
        scanf("%f", &value);
    } while(value <= 0);//Validates that the resistor value is greater than 0.
    
    (*R)[currentresistor - 1].ID = currentresistor; //Assign ID based on the position in the array
    (*R)[currentresistor - 1].ohms = value;//Stores value in the ohms field of the resistor struct by using the count variable to access the correct index
    (currentresistor)++;
    }
}

void editResistors(Resistors *R, int* count) {
    // Implementation for editing resistors
    if(*count == 0) {//If a user tries to edit a resistor when there are no resistors it will inform the user and return to the main menu.
        printf("No resistors to edit.\n");
        return;
    }
    printf("\nEnter the ID of the resistor you want to edit (1 to %d): ", *count);// Prompt user for the ID of the resistor to edit
    int editID;// Local variable to hold the ID of the resistor to edit
    scanf("%d", &editID);
    if(editID < 1 || editID > *count) {// Validate that the ID is within the valid range
        printf("Invalid ID. Please enter a valid ID.\n");
        return;
    }
    printf("Enter new resistor value in ohms: ");// Prompt user for the new resistor value
    float newValue;// Local variable to hold the new resistor value
    scanf("%f", &newValue);
    if(newValue <= 0) {// Validate that the new resistor value is greater than 0
        printf("Invalid value. Resistor value must be greater than 0.\n");
        return;
    }
    R[editID - 1].ohms = newValue; // Update the resistor value by using the local variable that was updated by user input
}

void deleteResistors(Resistors *R, int* count) {
    // Implementation for deleting resistors
    if(*count == 0) {//If a user tries to delete a resistor when there are no resistors it will inform the user and return to the main menu.
        printf("No resistors to delete.\n");
        return;
    }
    if(*count == 1) {
        printf("Cannot delete your only resistor!\n");
        return;
    }
    printf("\nEnter the ID of the resistor you want to delete (1 to %d): ", *count);// Prompt user for the ID of the resistor to delete
    int deleteID;// Local variable to hold the ID of the resistor to delete
    scanf("%d", &deleteID);
    if(deleteID < 1 || deleteID > *count) {// Validate that the ID is within the valid range
        printf("Invalid ID. Please enter a valid ID.\n");
        return;
    }

    int usrIn;

    do {
    printf("\nARE YOU SURE YOU WANT TO DELETE?\n1. Yes 2. No\n>");
    scanf("%d", &usrIn);
    } while (usrIn < 1 || usrIn > 2);

    switch (usrIn) {
        case 1:
        for(int i = deleteID - 1; i < *count - 1; i++) {//Traverse the array and shift each element down to overwrite the deleted resistor
            R[i] = R[i + 1];//Updates the resistor at the current index to become the resistore at the next index
        }

        *count = *count - 1; // Decrease the count of resistors in main

        for(int i = 0; i < *count; i++) {//Reassigns the ID of each resistor to match its new position
            R[i].ID = i + 1;//Updates the ID of the resistor at the current index to its new position
        }
        printf("Resistor #%d was deleted successfully.\n", deleteID);//Informs the user that the resistor was deleted successfully
        break;

        case 2:
        printf("\nDeletion Canceled.");
        break;
    }
}

void displayResistors(Resistors *R, int *count) {
    // Implementation for displaying resistors
    for(int i = 0; i < *count; i++) {
        printf("\nID: %d, Ohms: %g", R[i].ID, R[i].ohms);// Display the ID and ohms value of each resistor
    }
    printf("\n");
}