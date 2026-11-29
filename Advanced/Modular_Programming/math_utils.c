
#include "math_utils.h"

// Addition
int add(int a, int b)
{
    return a + b;
}

// Subtraction
int subtract(int a, int b)
{
    return a - b;
}

// Multiplication
int multiply(int a, int b)
{
    return a * b;
}

// Division
float divide(int a, int b)
{
    if (b == 0)
    {
        return 0.0f;
    }

    return (float)a / b;
}
