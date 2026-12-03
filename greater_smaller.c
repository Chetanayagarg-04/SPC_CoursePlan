#include <stdio.h>
int main()
{
    int num1;
    printf("enter the number1:\n");
    scanf("%d",&num1);

    int num2;
    printf("enter the number2:\n");
    scanf("%d",&num2);

    if (num1>num2)
    {
        printf("number 1 is greater than number 2\n");
    }
    else if (num2>num1)
    {
        printf("number 2 is greater than number 1 in the given input\n");
    }
    else
    {
        printf("both numbers are equal\n");
    }
    return 0;
}
