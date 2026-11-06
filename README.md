ECE131L-Circuit-Calculator

Group 12's Project

This program allows users to skip the repetitive calculations involved with very basic parallel and series circuits.
The program allows users to create circuits within the project, or import circuit values from a .txt file (format details below)
The program calculates current and voltage accross each resistor using the user's specified source voltage and resistance values.

Project structure:
Custom Header Files contain function prototypes
.c Files outside of main.c contain the function bodies for said prototypes.
The reason why we decided on this structure was to better accomodate for safe collaboration on the project. If there were only a few files, there are chances individuals may push different changes at similar places. Generally, this format was easier to coordinate across 4 people without being in direct proximity.

File I/O Convention:
User-imported files must follow this standard convention:
1. Must be .txt file
2. Resistance values cannot be negative, or zero.
3. Resistance values can be floats.
4. Values must be input literally. For example, 4.7k resistor is input as 4700
5. .txt files must follow the following format:
    R_1
    R_2
    R_3
    R_x
6. One resistance value per line, seperated by newline (\n or enter)
7. Filename must be less than 496 characters.
For example:
-> mycircuit.txt
    1.34
    2000
    3.34
    4.5