#include <stdio.h>
#include <math.h>

int main()
{
    float a, b, c, D, x1, x2;
    scanf("%f %f %f", &a, &b, &c);

    D = (b * b) - (4 * a * c);
    if (D > 0)
    {
        x1  = (-b + sqrt(D)) / (2 * a);
        x2 = (-b - sqrt(D)) / (2 * a);

        printf("Two Distinct real roots: %f an %f", x1, x2);
    }
    else if (D == 0)
    {
        x1 = -b / (2 * a);

        printf("Both roots are equal: %f", x1);
    }
    else
    {
        printf("Roots are imaginary (complex).");
    }
    return 0;
}