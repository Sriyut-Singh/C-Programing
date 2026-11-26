
#include <stdio.h>

// Declare an enumeration
enum Days
{
    MONDAY = 1,
    TUESDAY,
    WEDNESDAY,
    THURSDAY,
    FRIDAY,
    SATURDAY,
    SUNDAY
};

// Another enumeration with custom values
enum Status
{
    PENDING = 10,
    APPROVED = 20,
    REJECTED = 30
};

int main(void)
{
    enum Days today = WEDNESDAY;
    enum Status applicationStatus = APPROVED;

    printf("ENUMERATIONS IN C\n");
    printf("-----------------\n");

    printf("Today: %d\n", today);
    printf("Application Status: %d\n\n", applicationStatus);

    printf("Days of the week:\n");

    for (int day = MONDAY; day <= SUNDAY; day++)
    {
        printf("Day number: %d\n", day);
    }

    printf("\nChecking application status:\n");

    if (applicationStatus == APPROVED)
    {
        printf("Application has been approved.\n");
    }
    else
    {
        printf("Application is not approved.\n");
    }

    return 0;
}
