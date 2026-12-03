#include <stdio.h>
int main()
{
    int number;
    printf("enter the number which you want to check:");
    scanf("%d",&number);

    if (number>0)
    {
        printf("the number is positive");
    }
    else if(number==0)
    {
        printf("the number is equal to zero");
    }
    else
    {
        printf("the number is negative");
    }
    return 0;
}
