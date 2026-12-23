#include <stdio.h>

int main()
{
    int n, i, j, s;

    printf("Enter n: ");
    scanf("%d", &n);

    printf("Perfect numbers: ");

    for(i = 1; i <= n; i++)
    {
        s = 0;

        for(j = 1; j < i; j++)
        {
            if(i % j == 0)
                s = s + j;
        }

        if(s == i)
            printf("%d ", i);
    }

    return 0;
}
