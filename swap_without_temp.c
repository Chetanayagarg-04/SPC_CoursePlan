#include<stdio.h>
#include<stdlib.h>
int main()
{
    int a=25,b=35;
    printf("before using the program the value are a,b=%d and %d\n",a,b);
    a=a+b;
    b=a-b;
    a=a-b;
    //in this we first add the value of a and b and store it in a, then we subtract the value of b from a
    //and store it in b, and at last we subtract the new b from a to get the old value of b in a.
    printf("after using the program the value are a,b=%d and %d\n",a,b);
    return 0;
}
