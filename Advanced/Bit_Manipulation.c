
#include <stdio.h>

// Function to display an 8-bit binary representation
void displayBinary(unsigned int number)
{
    for (int i = 7; i >= 0; i--)
    {
        printf("%u", (number >> i) & 1U);
    }

    printf("\n");
}

int main(void)
{
    unsigned int number = 5;

    printf("BIT MANIPULATION IN C\n");
    printf("---------------------\n");

    printf("Original number: %u\n", number);
    printf("Binary: ");
    displayBinary(number);

    // Set bit at position 1
    unsigned int setBit = number | (1U << 1);

    printf("\nAfter setting bit 1: %u\n", setBit);
    displayBinary(setBit);

    // Clear bit at position 0
    unsigned int clearBit = number & ~(1U << 0);

    printf("\nAfter clearing bit 0: %u\n", clearBit);
    displayBinary(clearBit);

    // Toggle bit at position 2
    unsigned int toggleBit = number ^ (1U << 2);

    printf("\nAfter toggling bit 2: %u\n", toggleBit);
    displayBinary(toggleBit);

    // Check bit at position 2
    if ((number & (1U << 2)) != 0)
    {
        printf("\nBit 2 is SET.\n");
    }
    else
    {
        printf("\nBit 2 is CLEAR.\n");
    }

    // Left and right shift
    printf("\nLeft shift by 1: %u\n", number << 1);
    printf("Right shift by 1: %u\n", number >> 1);

    return 0;
}
