//program to sum to n
#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n;
    printf("Enter the value of n: ");
    scanf("%d", &n);
    int sum=0;
    for(int i=1;i<=n;i++)
    {
        sum=sum+i;
    }
    printf("%d ",sum);
    return 0;
}
