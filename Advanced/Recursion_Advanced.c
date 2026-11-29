
#include <stdio.h>

// Recursive function to calculate factorial
unsigned long long factorial(int n)
{
    if (n == 0 || n == 1)
    {
        return 1;
    }

    return (unsigned long long)n * factorial(n - 1);
}

// Recursive function to calculate Fibonacci number
unsigned long long fibonacci(int n)
{
    if (n == 0)
    {
        return 0;
    }

    if (n == 1)
    {
        return 1;
    }

    return fibonacci(n - 1) + fibonacci(n - 2);
}

// Recursive function to calculate sum of natural numbers
int recursiveSum(int n)
{
    if (n <= 0)
    {
        return 0;
    }

    return n + recursiveSum(n - 1);
}

int main(void)
{
    int number = 5;

    printf("ADVANCED RECURSION IN C\n");
    printf("-----------------------\n");

    // Factorial
    printf("Factorial of %d: %llu\n", number, factorial(number));

    // Fibonacci series
    printf("\nFibonacci Series:\n");

    for (int i = 0; i < 10; i++)
    {
        printf("%llu ", fibonacci(i));
    }

    // Sum of natural numbers
    printf("\n\nSum of first %d natural numbers: %d\n",
           number, recursiveSum(number));

    return 0;
}
