#include <stdio.h>
#include <stdlib.h>
int main()
{
    int a,b;
    printf("enter the length:\n");
    scanf("%d",&a);
    printf("enter the breadth:\n");
    scanf("%d",&b);

    int p,area;
    p=(2*(a+b));
    area=(a*b);
    printf("perimeter total:%d\n",p);
    printf("area:%d\n",area);
    return 0;
}
