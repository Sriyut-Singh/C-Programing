
#include <stdio.h>

// Define a structure
struct Student
{
    int rollNumber;
    char name[50];
    float marks;
};

int main(void)
{
    // Declare and initialize a structure variable
    struct Student s1 = {101, "Sriyut", 92.5f};

    // Declare a structure pointer
    struct Student *ptr;

    // Store the address of the structure
    ptr = &s1;

    printf("POINTER TO STRUCTURE IN C\n");
    printf("-------------------------\n");

    // Access members using the arrow operator
    printf("Student Details:\n");
    printf("Roll Number: %d\n", ptr->rollNumber);
    printf("Name: %s\n", ptr->name);
    printf("Marks: %.2f\n\n", ptr->marks);

    // Modify structure members using the pointer
    ptr->marks = 95.0f;

    printf("After Updating Marks:\n");
    printf("Roll Number: %d\n", ptr->rollNumber);
    printf("Name: %s\n", ptr->name);
    printf("Marks: %.2f\n", ptr->marks);

    return 0;
}
