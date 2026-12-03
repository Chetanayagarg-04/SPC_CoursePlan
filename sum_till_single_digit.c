#include <stdio.h>
int main()
{
    int digit;
    printf("enter the number:\n");
    scanf("%d", &digit);//taking a number in input
    while(digit>=10)//so that it stop in single digit
    {
        int sum=0;
        while(digit>0)//so that we can repeat to get sum of every number in number
        {
            sum=sum+(digit%10);
            digit=digit/10;
        }
        digit=sum;//changing the value of sum so that number get updated
    }
    printf("%d",digit);
    return 0;
}
