#include <stdio.h>
int main()
 {
    int num;
    printf("enter your number:");
    scanf("%d",&num);

    if (num%3==0 && num%5==0)
    {
        printf("the number is divisible by both 3 and 5\n");
    }
    else if(num%3==0)
    {
        printf("the number is divisible by 3 but not divisible by 5\n");
    }
    else if(num%5==0)
    {
        printf("the number is divisible by 5 but not divisible by 3\n");
    }
    else
    {
        printf("the number is not divisible by either 3 or 5\n");
    }
    return 0;
}
