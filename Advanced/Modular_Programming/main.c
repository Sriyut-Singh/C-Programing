
#include <stdio.h>
#include "math_utils.h"

int main(void)
{
    int num1 = 20;
    int num2 = 10;

    printf("MODULAR PROGRAMMING IN C\n");
    printf("-------------------------\n");

    printf("First number: %d\n", num1);
    printf("Second number: %d\n\n", num2);

    printf("Addition: %d\n", add(num1, num2));
    printf("Subtraction: %d\n", subtract(num1, num2));
    printf("Multiplication: %d\n", multiply(num1, num2));
    printf("Division: %.2f\n", divide(num1, num2));

    return 0;
}
