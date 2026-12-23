#include <stdio.h>

int main()
{
    int age;
    char degree;

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Do you have a bachelor's degree? (Y/N): ");
    scanf(" %c", &degree);

    if (age >= 18 && (degree == 'Y' || degree == 'y'))
    {
        printf("Eligible for the examination.");
    }
    else
    {
        printf("You're not eligible for the examination.");
    }
    return 0;
}