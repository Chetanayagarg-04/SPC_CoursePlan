#include<stdio.h>
int main()
{
    int number1,number2,number3,number4;
    printf("enter the first number:\n");
    scanf("%d",&number1);
    printf("enter the second number:\n");
    scanf("%d",&number2);
    printf("enter the third number:\n");
    scanf("%d",&number3);
    printf("enter the fourth number:\n");
    scanf("%d",&number4);

    if(number1>number2 && number1>number3 && number1>number4)
    {
        printf("the largest number is number 1 out of four numbers\n");
    }
    else if(number2>number1 && number2>number3 && number2>number4)
    {
        printf("the largest number is number 2 out of four numbers\n");
    }
    else if(number3>number1 && number3>number2 && number3>number4)
    {
        printf("the largest number is number 3 out of four numbers\n");
    }
    else if(number4>number1 && number4>number2 && number4>number3)
    {
        printf("the largest number is number 4 out of four numbers\n");
    }
    else
    {
        printf("the largest number is repeated (two or more numbers are equal)\n");
    }
    return 0;
}
