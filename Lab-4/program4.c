#include <stdio.h>

int main()
{
    int c, flag = 0;

    printf("Enter 1 for Addition \n"
        "Enter 2 for Subtraction \n"
        "Enter 3 for Multiplication \n"
        "Enter 4 for Division \nEnter 5 to exit");

    while (flag == 0)
    {
        printf("\n\nEnter your choice:");
        scanf("%d", &c);

        switch (c)
        {
        case 1:
            printf("You choose Addition");
            break;

        case 2:
            printf("You choose Subtraction");
            break;

        case 3:
            printf("You choose Multiplication");
            break;

        case 4:
            printf("You choose Division");
            break;

        case 5:
            printf("Goodbye");
            flag = 1;

        default:
            printf("Invalid Input");
        }
    }
}