#include <stdio.h>
#include <stdlib.h>
#define pie 3.14
int main()
{
    float r;

    printf("enter radius of circle:\n");
    scanf("%f",&r);

    float c,a;

    c=2*pie*r;
    a=pie*(r*r);
    printf("%f\n",c);
    printf("%f",a);
    return 0;
}
