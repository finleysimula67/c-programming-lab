#include <stdio.h>

int main()
{
    char value;

    printf("Enter a character: ");
    scanf("%c", &value);

    if ((value >= 'a' && value <= 'z') || (value >= 'A' && value <= 'Z'))
    {
        printf("An alphabet. ");
    }
    else if (value >= '0' && value <= '9')
    {
        printf("digit.");
    }
    else
    {
        printf("Special symbol.");
    }

    return 0;
}