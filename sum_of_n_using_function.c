#include <stdio.h>
//we use void in place of return statement
void sumNumber(int n)
{
    int sum=0;
    for(int i=1; i<=n; i++)
    {
        sum=sum+i;
    }
    printf("%d",sum);
}
int main()
{
    int num;
    printf("Enter the value of n: ");
    scanf("%d",&num);

    sumNumber(num);
    return 0;
}
