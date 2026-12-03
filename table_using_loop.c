//create a forloop for printing the table in proper format
#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n;
    printf("enter the number for which you want to print the table:");
    scanf("%d",&n);
    for(int i=1;i<=10;i++)
    {
     printf("%d X %d = %d\n",n,i,(n*i));
    }
}