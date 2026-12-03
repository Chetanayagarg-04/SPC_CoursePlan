#include <stdio.h>

void printNumber(int n)
{
    for(int i=1; i<=n; i++)
    {
        printf("%d ",i);
    }
}

int main()
{
    int num;
    printf("enter the number:");
    scanf("%d",&num);

    printNumber(num);
    return 0;
}
