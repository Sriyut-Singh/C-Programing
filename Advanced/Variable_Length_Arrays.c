
#include <stdio.h>

int main(void)
{
    int size;
    int sum = 0;

    printf("VARIABLE LENGTH ARRAYS IN C\n");
    printf("---------------------------\n");

    // Take array size from the user
    printf("Enter the number of elements: ");

    if (scanf("%d", &size) != 1 || size <= 0 || size > 100)
    {
        printf("Invalid array size!\n");
        return 1;
    }

    // Declare VLA at runtime
    int arr[size];

    // Take array elements
    printf("Enter %d elements:\n", size);

    for (int i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Display array elements and calculate sum
    printf("\nArray elements:\n");

    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
        sum += arr[i];
    }

    printf("\n\nSum of elements: %d\n", sum);
    printf("Average: %.2f\n", (double)sum / size);

    return 0;
}
