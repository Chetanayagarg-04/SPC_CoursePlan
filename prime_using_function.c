#include <stdio.h>

int checkprime(int n)
{
    int is_prime=1;
    if(n<2)
    {
        is_prime=0;
    }
    for(int i=2; i<n; i++)
    {
        if(n%i==0)
        {
            is_prime=0;
            break;
        }
    }
    return is_prime;
}

int main()
{
    int num;
    printf("enter the number:");
    scanf("%d",&num);
    int result=checkprime(num);
    if(result==1)
    {
        printf("prime");
    }
    else
    {
        printf("not prime");
    }
    return 0;
}
