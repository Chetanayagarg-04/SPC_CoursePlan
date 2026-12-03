#include <stdio.h>
#include <stdlib.h>
int main()
//remember to keep space in for loop due to its nature, sometimes it will not work and start infinite loop
{
    int n;
    printf("enter the size:");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        for(int j=1; j<=i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}
