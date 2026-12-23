#include <stdio.h>

int main()
{
    int num, digit;
    int rev = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    do
    {
        digit = num % 10;
        rev = rev * 10 + digit;
        num = num / 10;
    } while (num != 0);

    printf("Reversed number = %d\n", rev);

    return 0;
}
