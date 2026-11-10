# ECE131L-Circuit-Calculator

**Group 12's Project**

This program allows users to skip the repetitive calculations involved with very basic parallel and series circuits.
The program allows users to create circuits within the project, or import circuit values from a `.txt` file (format details below).
The program calculates current and voltage across each resistor using the user's specified source voltage and resistance values.

## Project Structure

- Custom header files contain function prototypes.
- `.c` files outside of `main.c` contain the function bodies for said prototypes.

The reason we decided on this structure was to better accommodate safe collaboration on the project. If there were only a few files, there are chances individuals may push different changes at similar places. Generally, this format was easier to coordinate across 4 people without being in direct proximity.

## Using the calculator

Compiling via `gcc`:

`gcc main.c setcirc.c modify.c calculation.c fileio.c -o circuit_calculator`
`./circuit_calculator`

Compiling via `make`:

`make ./circuit_calculator`
`./circuit_calculator`

## Contributions

- Mattias: Responsible for algorithms to fill/edit/delete/display resistors and initial program flowchart.
- Isaac: Responsible for project setup, project structure, most of `main.c` and file I/O algorithms.
- Jayden: Responsible for circuit setup functions, general planning of project, finalized flowchart and testing.
- Josiah: Responsible for calculations section, enhanced menu flow and testing.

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
