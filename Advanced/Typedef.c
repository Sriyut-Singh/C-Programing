
#include <stdio.h>

// Create an alias for int
typedef int Integer;

// Create an alias for float
typedef float Decimal;

// Create an alias for a structure
typedef struct
{
    int rollNumber;
    char name[50];
    float marks;
} Student;

int main(void)
{
    Integer age = 20;
    Decimal percentage = 89.5f;

    // Declare structure using typedef alias
    Student s1 = {101, "Sriyut", 89.5f};

    printf("TYPEDEF IN C\n");
    printf("------------\n");

    printf("Age: %d\n", age);
    printf("Percentage: %.2f\n\n", percentage);

    printf("STUDENT DETAILS\n");
    printf("---------------\n");

    printf("Roll Number: %d\n", s1.rollNumber);
    printf("Name: %s\n", s1.name);
    printf("Marks: %.2f\n", s1.marks);

    return 0;
}
