#include <stdio.h>
#include <stdlib.h>
int main()
{
    int num;
    int odd=0;
    int even=0;
    printf("enter the number:");
    scanf("%d",&num);
    while(num>0)
    {
        int r=num%10;
        if (r%2==0)
        {
            even++;
        }
        else
        {
            odd++;
        }
        num=num/10;
    }
    printf("no of digit even %d odd %d",even,odd);
    return 0;
}
