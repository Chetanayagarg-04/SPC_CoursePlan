#include <stdio.h>
#include <stdlib.h>
int main()
{
    float r;
    float pie=3.14;

    printf("enter radius of circle:\n");
    scanf("%f",&r);

    float c,a;

    c=2*pie*r;
    a=pie*(r*r);
    printf("%f\n",c);
    printf("%f",a);
    return 0;
}
