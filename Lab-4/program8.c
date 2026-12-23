#include <stdio.h>
int main()
{
    int num;
    int sum = 0;
    do
    {
        printf("Enter an integer (0 to stop): ");
        scanf("%d", &num);

        if (num > 0)
        {
            sum = sum + num;
        }
    } while (num != 0);

    printf("Sum of positive integers = %d\n", sum);

    return 0;
}
