#include<stdio.h>
int main()
{
    int number1,number2,number3;
    printf("enter the first number:\n");
    scanf("%d",&number1);
    printf("enter the second number:\n");
    scanf("%d",&number2);
    printf("enter the third number:\n");
    scanf("%d",&number3);

    if(number1>=number2 && number1>=number3)
    {
        printf("the largest number is number 1: %d\n",number1);
    }
    else if(number2>=number1 && number2>=number3)
    {
        printf("the largest number is number 2: %d\n",number2);
    }
    else
    {
        printf("the largest number is number 3: %d\n",number3);
    }
    return 0;
}
