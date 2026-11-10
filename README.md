# ECE131L-Circuit-Calculator

**Group 12's Project**

This program allows users to skip the repetitive calculations involved with very basic parallel and series circuits.
The program allows users to create circuits within the project, or import circuit values from a `.txt` file (format details below).
The program calculates current and voltage across each resistor using the user's specified source voltage and resistance values.
See `technicalReport.txt` for technical details behind project.

## Project Structure

- Custom header files contain function prototypes.
- `.c` files outside of `main.c` contain the function bodies for said prototypes.

The reason we decided on this structure was to better accommodate safe collaboration on the project. If there were only a few files, there are chances individuals may push different changes at similar places. Generally, this format was easier to coordinate across 4 people without being in direct proximity.

## Using the calculator

Compiling via `gcc`:

1. `gcc main.c setcirc.c modify.c calculation.c fileio.c -o circuit_calculator`
2. `./circuit_calculator`

Compiling via `make`:

1. `make ./circuit_calculator`
2. `./circuit_calculator`

Usage Example:
```
Welcome to Group 12's Circuit Calculator!
Would you like to:
1. Create New Circuit
2. Load Existing Circuit
1
Enter # of Resistors between 1 and 100: 3
Enter Source Voltage: 5
Enter Circuit type.
1. Series
2. Parallel
1

Resistor #1: Enter resistor value in ohms: 3
Resistor #2: Enter resistor value in ohms: 4
Resistor #3: Enter resistor value in ohms: 5

Data Entered Sucessfully.
Your Cicuit: 
ID: 1, Ohms: 3

ID: 2, Ohms: 4

ID: 3, Ohms: 5

Would you like to:
1. Calculate Circuit Data
2. Edit your circuit
3. Delete resistors
2

Enter the ID of the resistor you want to edit (1 to 3): 3
Enter new resistor value in ohms: 3

Your new circuit: 
ID: 1, Ohms: 3

ID: 2, Ohms: 4

ID: 3, Ohms: 3

Would you like to:
1. Calculate/Edit Again
2. Export Data/Exit
2
Would you like to:
1. Save Resistance Values and Data Summary
2. Quit
2

Thank you for using our circuit calculator. Have a good day :)
Memory freed sucessfully.
```

## Contributions

- Mattias Trujillo: Responsible for algorithms to fill/edit/delete/display resistors and initial program flowchart.
- Isaac Ottesen: Responsible for project setup, project structure, most of `main.c` and file I/O algorithms.
- Jayden Dejongh: Responsible for circuit setup functions, general planning of project, finalized flowchart and testing.
- Josiah Chaudhuri: Responsible for calculations section, enhanced menu flow and testing.

## File I/O Convention

User-imported files must follow this standard convention:

1. Must be a `.txt` file.
2. Resistance values cannot be negative or zero.
3. Resistance values can be floats.
4. Values must be input literally. For example, a 4.7k resistor is input as `4700`.
5. `.txt` files must follow the following format:

   ```
   R_1
   R_2
   R_3
   ...
   R_x
   ```

6. One resistance value per line, separated by a newline (`\n` or Enter).
7. Filename must be less than 496 characters.

### Example

`mycircuit.txt`:

```
1.34
2000
3.34
4.5
```
## Error Handling

1. Rejects user input outside of dedicated bounds for that menu.
2. Rejects 0 resistor circuit.
3. Rejects deletion of resistor in single resistor circuits.
4. Rejects negative or 0 resistor values

These errors will reprompt user if input is not within spec.

## File I/O Specific Error Handling

1. Rejects files not in directory
2. Rejects files when user inputs file suffix. (ex. mycirc.txt when prompted for filename for import)
3. Rejects files containing nothing.
4. Rejects files containing negative or zero resistances
5. Rejects files containing gibberish and otherwise out of format.

These errors will prompt user to retry or quit.
