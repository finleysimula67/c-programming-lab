#include <stdio.h>

int main()
{
    int n, i, j, f;

    printf("Enter n: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        f = 1;  

        for(j = 1; j <= i; j++)
        {
            f = f * j;
        }

        printf("%d! = %d\\n", i, f);
    }

    return 0;
}
