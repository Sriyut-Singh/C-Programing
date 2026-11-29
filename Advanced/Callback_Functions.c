
#include <stdio.h>

// Callback function 1
void addition(int a, int b)
{
    printf("Addition: %d\n", a + b);
}

// Callback function 2
void subtraction(int a, int b)
{
    printf("Subtraction: %d\n", a - b);
}

// Callback function 3
void multiplication(int a, int b)
{
    printf("Multiplication: %d\n", a * b);
}

// Function that accepts a callback
void calculate(int a, int b, void (*operation)(int, int))
{
    operation(a, b);
}

int main(void)
{
    int num1 = 20;
    int num2 = 10;

    printf("CALLBACK FUNCTIONS IN C\n");
    printf("------------------------\n");

    printf("First number: %d\n", num1);
    printf("Second number: %d\n\n", num2);

    // Pass addition as callback
    calculate(num1, num2, addition);

    // Pass subtraction as callback
    calculate(num1, num2, subtraction);

    // Pass multiplication as callback
    calculate(num1, num2, multiplication);

    return 0;
}
