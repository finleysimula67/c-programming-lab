#include <stdio.h>
int main()
{
    int num;
    int sum = 0;

    do
    {
        printf("Enter an integer and 0 to stop: ");
        scanf("%d", &num);
        sum = sum + num;
    } while (num != 0);

    printf("Sum = %d\n", sum);

    return 0;
}
