#include <stdio.h>
#include<stdlib.h>
int main()
{
    int a=20,b=30;
    printf("before swapping the value of a and b are a=%d and b=%d\n",a,b);
    int temp;
    //swapping the value of a and b using temp variable
    // temp variable is used to store the value of a and then the value of b is assigned to a and
    // then the value of temp is assigned to b.
    temp=a;
    a=b;
    b=temp;
    printf("after swapping the value of a and b are a=%d and b=%d\n",a,b);
    return 0;
}
