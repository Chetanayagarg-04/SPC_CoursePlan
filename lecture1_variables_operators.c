#include <stdio.h>
int main()

{
    printf("this is the first program\n") ;

    // variable in c

    int a=10;
    float salary=3838.746;
    char letter='A';
    printf("letter is %c\n",letter);
    printf("%.3f\n",salary);

    printf("%d\n",a);

    double error=34.4976947974;
    printf("%.8f\n",error);

    //size of variables

    float f;
    double d;
    char c;

    printf("size of a= %d bytes\n",(int)sizeof(a));
    printf("size of f= %d bytes\n",(int)sizeof(f));
    printf("size of d= %d bytes\n",(int)sizeof(d));
    printf("size of c= %d bytes\n",(int)sizeof(c));

    //arithmetic

    int b=5;
    printf("addition is = %d\n",(a+b));
    printf("subtraction is = %d\n",(a-b));
    printf("multiplication is = %d\n",(a*b));
    printf("division is = %d\n",(a/b));
    printf("mod is = %d",(a%b));

    //comparison operator/relational operator

    if(a<b){
        printf("\ntrue");
    }
    else{
        printf("\nfalse");
    }
    return 0;
}
