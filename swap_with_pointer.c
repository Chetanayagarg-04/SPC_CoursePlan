#include<stdio.h>
#include<stdlib.h>
int main()
{
    int a=40 ,b=50;
        printf("before swapping the value of a and b are a=%d and b=%d\n",a,b);

    int *pa;
    int *pb;
    
    pa=&a;
    pb=&b;

    *pa=*pa+*pb;
    *pb=*pa-*pb;
    *pa=*pa-*pb;

    a=*pa;
    b=*pb;

    printf("after swapping the value of a and b are a=%d and b=%d\n",a,b);


}
