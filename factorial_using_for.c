//write a c program to calculate factorial using forloop
#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n,i;
    printf("enter the number: ");
    scanf("%d",&n);
    long long factorial=1;
    for(i=1;i<=n;i++)
    {
        factorial=factorial*i;
    }

    printf("factorial is :%lld",factorial);
    return 0;
}
