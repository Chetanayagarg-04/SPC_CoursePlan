//write a c program to check number is prime or not
#include <stdio.h>
int main()
{
    int num, flag=0;
    printf("enter the num:");
    scanf("%d",&num);

    if (num<2)
    {
        flag=1;
    }
    for(int i=2; i<num; i++)
    {
        if(num%i==0)
        {
            flag=1;
            break;
        }
    }

    if(flag==0)
    {
        printf("no is prime no");
    }
    else
    {
        printf("no is not prime no\n");
    }
    return 0;
}
