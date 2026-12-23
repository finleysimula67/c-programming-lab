#include <stdio.h>

int main()
{
    char degree;
    char intermediate_degree;
    float experience;

    printf("Enter bachelor's degree (y/n): ");
    scanf(" %c", &degree);

    printf("Do you have an intermediate degree? (y/n): ");
    scanf(" %c", &intermedaite_degree);

    printf("Enter how much experience do you have: ");
    scanf("%f", &experience);

    if ((degree == 'y' || degree == 'Y') &&
        (int_degree == 'y' || int_degree == 'Y') &&
        experience >= 2)
    {
        printf("Eligible");
    }
    else
    {
        printf("Not Eligible");
    }

    return 0;
}