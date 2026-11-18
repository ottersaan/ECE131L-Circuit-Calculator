## Test case 1: (describe test)

```
(paste terminal output here with your input. See readme for example)
```

## Test case 2:

```

```

## Test case 3:

```

```

## Test case 4: Loading properly formatted file but file does not exist or is in current directory, or user input .txt extension.

```
Welcome to Group 12's Circuit Calculator!
Would you like to:
1. Create New Circuit
2. Load Existing Circuit
2
Enter file to import. Do not include .txt extension.
demo1.txt

Attempting to open file...
File does not exist or is not in current directory.
1. Retry
2. Quit
```

## Test case 5: Loading properly formatted file. (demo1.txt)

```
Welcome to Group 12's Circuit Calculator!
Would you like to:
1. Create New Circuit
2. Load Existing Circuit
2
Enter file to import. Do not include .txt extension.
demo1

Attempting to open file...
File opened sucessfully! Reading file...
File read sucessfully!
Enter Source Voltage: 9
Enter Circuit type.
1. Series
2. Parallel
1

Your loaded circuit:
ID: 1, Ohms: 1
ID: 2, Ohms: 3
ID: 3, Ohms: 5

Would you like to:
1. Calculate Circuit Data
2. Edit your circuit
3. Delete resistors
```

## Test case 6: Loading improperly formatted file. Negative Resistance Values. (demo2.txt)

```
Welcome to Group 12's Circuit Calculator!
Would you like to:
1. Create New Circuit
2. Load Existing Circuit
2
Enter file to import. Do not include .txt extension.
demo2

Attempting to open file...
File opened sucessfully! Reading file...
File contains negative or zero resistances on line 2
1. Retry
2. Quit
```

## Test case 7: Loading imporperly formatted file. Blank file. (demo3.txt)

```
Welcome to Group 12's Circuit Calculator!
Would you like to:
1. Create New Circuit
2. Load Existing Circuit
2
Enter file to import. Do not include .txt extension.
demo3

Attempting to open file...
File opened sucessfully! Reading file...
File empty.
1. Retry
2. Quit
```

## Test case 8: Loading imporperly formatted file. Contains gibberish. (demo4.txt)

```
Welcome to Group 12's Circuit Calculator!
Would you like to:
1. Create New Circuit
2. Load Existing Circuit
2
Enter file to import. Do not include .txt extension.
demo3

Attempting to open file...
File opened sucessfully! Reading file...
File empty.
1. Retry
2. Quit
1
Enter file to import. Do not include .txt extension.
demo4 

Attempting to open file...
File opened sucessfully! Reading file...
File format error on line 4. Refer to README for proper formatting guidelines.
1. Retry
2. Quit
```
