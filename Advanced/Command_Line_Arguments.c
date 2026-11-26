
#include <stdio.h>

int main(int argc, char *argv[])
{
    int i;

    printf("COMMAND LINE ARGUMENTS\n");
    printf("----------------------\n");

    // Display the total number of arguments
    printf("Total arguments: %d\n\n", argc);

    // Display all arguments
    for (i = 0; i < argc; i++)
    {
        printf("Argument %d: %s\n", i, argv[i]);
    }

    return 0;
}
