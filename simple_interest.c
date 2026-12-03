#include <stdio.h>
#include <stdlib.h>
int main()
{
    int a,b,c;
    printf("enter the principle:\n");
    scanf("%d",&a);
    printf("enter the rate:\n");
    scanf("%d",&b);
    printf("enter the time:\n");
    scanf("%d",&c);
    int si,total;
    si=(a*b*c)/100;
    total=a+si;
    printf("amount total:%d",total);
    return 0;
}
