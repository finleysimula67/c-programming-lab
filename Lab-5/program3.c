#include <stdio.h>

int main()
{
    int a, b, i, j, hcf = 1, lcm;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    if(a <= 0 || b <= 0)
    {
        printf("Enter positive numbers.");
    }
    else
    {
        for(i = 1; i <= a; i++)
        {
            for(j = 1; j <= b; j++)
            {
                if(i == j && a % i == 0 && b % j == 0)
                    hcf = i;
            }
        }

        lcm = (a * b) / hcf;

        printf("HCF = %d\\n", hcf);
        printf("LCM = %d\\n", lcm);
    }

    return 0;
}
