
#include <stdio.h>

// Function to add two numbers
int add(int a, int b)
{
    return a + b;
}

// Function to subtract two numbers
int subtract(int a, int b)
{
    return a - b;
}

// Function to multiply two numbers
int multiply(int a, int b)
{
    return a * b;
}

// Function that accepts a function pointer
int calculate(int a, int b, int (*operation)(int, int))
{
    return operation(a, b);
}

int main(void)
{
    // Declare a function pointer
    int (*ptr)(int, int);

    int num1 = 20;
    int num2 = 10;

    printf("FUNCTION POINTERS IN C\n");
    printf("-----------------------\n");

    // Point to the add function
    ptr = add;
    printf("Addition: %d\n", ptr(num1, num2));

    // Point to the subtract function
    ptr = subtract;
    printf("Subtraction: %d\n", ptr(num1, num2));

    // Point to the multiply function
    ptr = multiply;
    printf("Multiplication: %d\n\n", ptr(num1, num2));

    // Pass functions as arguments
    printf("Using function pointer as argument:\n");

    printf("Addition: %d\n", calculate(num1, num2, add));
    printf("Subtraction: %d\n", calculate(num1, num2, subtract));
    printf("Multiplication: %d\n", calculate(num1, num2, multiply));

    return 0;
}
