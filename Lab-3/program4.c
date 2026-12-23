#include <stdio.h>

int main()
{
    float salary, experience, bonus, total;

    printf("Enter experience in years: ");
    scanf("%f", &experience);

    printf("Enter basic salary: ");
    scanf("%f", &salary);

    if (experience > 5)
    {
        if (salary > 25000)
        {
            bonus = salary * 20 / 100;
        }
        else if (salary < 25000)
        {
            bonus = salary * 15 / 100;
        }
        else
        {
            bonus = 0;
        }
    }
    else
    {
        bonus = 0;
    }

    total = salary + bonus;

    printf("Bonus amount = Rs. %f\n", bonus);
    printf("Total amount received = Rs. %f", total);

    return 0;
}