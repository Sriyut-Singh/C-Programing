
#include <stdio.h>

// Global variable definition
int globalNumber = 100;

// Function to demonstrate static storage class
void demonstrateStatic(void)
{
    static int count = 0;

    count++;

    printf("Static variable value: %d\n", count);
}

int main(void)
{
    // AUTO STORAGE CLASS
    auto int autoNumber = 10;

    // REGISTER STORAGE CLASS
    register int registerNumber = 20;

    // EXTERN STORAGE CLASS
    extern int globalNumber;

    printf("AUTO Storage Class\n");
    printf("Auto variable: %d\n\n", autoNumber);

    printf("REGISTER Storage Class\n");
    printf("Register variable: %d\n\n", registerNumber);

    printf("EXTERN Storage Class\n");
    printf("Global variable: %d\n\n", globalNumber);

    printf("STATIC Storage Class\n");

    demonstrateStatic();
    demonstrateStatic();
    demonstrateStatic();

    return 0;
}
