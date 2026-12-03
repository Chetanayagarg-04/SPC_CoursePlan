#include <stdio.h>

int main()
{
    int num, temp, digits = 0, digit, i, power, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    /* count the digits */
    temp = num;
    while (temp > 0)
    {
        digits++;
        temp = temp / 10;
    }

    /* add (each digit ^ number of digits) */
    temp = num;
    while (temp > 0)
    {
        digit = temp % 10;
        power = 1;
        for (i = 1; i <= digits; i++)
        {
            power = power * digit;
        }
        sum = sum + power;
        temp = temp / 10;
    }

    printf("Sum = %d\n", sum);
    return 0;
}
