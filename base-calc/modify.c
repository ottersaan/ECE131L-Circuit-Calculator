#include <stdio.h>
#include "resistorstruct.h"

void fillResistors(Resistors **R, int* count, int* capacity) {
    printf("\n");
    if(*count >= *capacity) { //Sees if the # of resistors is larger than the memory allocated for the array of resistors. If it is, it reallocates memory to double the size of the array.
        *capacity = (*capacity==0) ? 2 : *capacity * 2; // Double the size or set to 2 if it was 0
        Resistors *temp = realloc(*R, (*capacity) * sizeof(Resistors));//Reisizs the array of resistors to the new size.
        if(temp == NULL) {
            printf("Memory allocation failed!\n");
            return;
        }
        *R = temp;//Sets R in main to new memory location of the array of resistors.
    }
    float value;//Local variable to hold the resistor value input by the user.
    do {
        printf("Enter resistor value in ohms: ");
        scanf("%lf", &value);
    } while(value <= 0);//Validates that the resistor value is greater than 0.
    
    (*R)[*count].ID = *count + 1; //Assign ID based on the position in the array
    (*R)[*count].ohms = value;//Stores value in the ohms field of the resistor struct by using the count variable to access the correct index
    (*count)++;
}

void editResistors(Resistors *R, int count) {
    // Implementation for editing resistors
    printf("\nEnter the ID of the resistor you want to edit (1 to %d): ", count);// Prompt user for the ID of the resistor to edit
    int editID;// Local variable to hold the ID of the resistor to edit
    scanf("%d", &editID);
    if(editID < 1 || editID > count) {// Validate that the ID is within the valid range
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

void deleteResistors(Resistors *R, int count) {
    // Implementation for deleting resistors
    printf("\nEnter the ID of the resistor you want to delete (1 to %d): ", count);// Prompt user for the ID of the resistor to delete
    int deleteID;// Local variable to hold the ID of the resistor to delete
    scanf("%d", &deleteID);
    if(deleteID < 1 || deleteID > count) {// Validate that the ID is within the valid range
        printf("Invalid ID. Please enter a valid ID.\n");
        return;
    }
    for(int i = deleteID - 1; i < count - 1; i++) {//Traverse the array and shift each element down to overwrite the deleted resistor
        R[i] = R[i + 1];
    }
    R[count - 1].ID = 0; // Clear the ID of the last resistor
    R[count - 1].ohms = 0; // Clear the ohms value of the last resistor
}

void displayResistors(Resistors *R, int count) {
    // Implementation for displaying resistors
    printf("\nResistor List:\n");
    for(int i = 0; i < count; i++) {
        printf("ID: %d, Ohms: %.2f\n", R[i].ID, R[i].ohms);// Display the ID and ohms value of each resistor
    }
}