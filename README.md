# Calculator

A simple command-line calculator written in C. It asks for two numbers, then adds, subtracts, multiplies or divides them.

## Build and run

You need a C compiler such as GCC.

```
gcc calculatorv22.c -o calculator
```

On Windows (PowerShell):

```
.\calculator.exe
```

On Linux or macOS:

```
./calculator
```

## Example

```
ENTER THE FIRST NUMBER: 7
ENTER THE SECOND NUMBER: 2

OPERATIONS AVAILABLE:
1-ADD, 2-SUBTRACT, 3-MULTIPLY, 4-DIVIDE
ENTER YOUR OPTION: 4
RESULT=3.50
```

Results are shown to two decimal places. The program prints a message and exits if you choose an invalid option or try to divide by zero.
