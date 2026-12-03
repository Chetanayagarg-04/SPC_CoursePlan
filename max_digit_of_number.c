//write a c program to find the largest digit in a number
#include <stdio.h>
int main()
{
    int num;
    int max=0;
    printf("enter the number:");
    scanf("%d",&num);
    while(num>0)
    {
        int r=num%10;
        if(r>max)
        {
            max=r;
        }
        num=num/10;
    }
    printf("%d",max);
    return 0;
}
