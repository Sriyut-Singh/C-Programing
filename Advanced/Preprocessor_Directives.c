
#include <stdio.h>

// Define a symbolic constant
#define PI 3.14159

// Function-like macro
#define SQUARE(x) ((x) * (x))

// Define a macro for conditional compilation
#define SHOW_MESSAGE

int main(void)
{
    float radius = 5.0f;
    float area;

    // Calculate the area of a circle
    area = PI * radius * radius;

    printf("PREPROCESSOR DIRECTIVES\n");
    printf("-----------------------\n");

    printf("Value of PI: %.5f\n", PI);
    printf("Radius: %.2f\n", radius);
    printf("Area of circle: %.2f\n\n", area);

    // Demonstrate function-like macro
    printf("Square of 6: %d\n\n", SQUARE(6));

    // Conditional compilation
#ifdef SHOW_MESSAGE
    printf("SHOW_MESSAGE macro is defined.\n");
#else
    printf("SHOW_MESSAGE macro is not defined.\n");
#endif

    // Demonstrate undefining a macro
#undef SHOW_MESSAGE

#ifndef SHOW_MESSAGE
    printf("SHOW_MESSAGE macro has been undefined.\n");
#endif

    return 0;
}
