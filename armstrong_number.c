#include <stdio.h>

int main()
{
    int num, temp, digits = 0, digit, i, power, sum = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    /* count the digits */
    temp = num;
    while (temp != 0)
    {
        digits++;
        temp = temp / 10;
    }

    /* sum of each digit raised to the power of number of digits */
    temp = num;
    while (temp != 0)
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

    if (sum == num)
        printf("%d is an Armstrong number.\n", num);
    else
        printf("%d is not an Armstrong number.\n", num);

    return 0;
}
