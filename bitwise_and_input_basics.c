#include <stdio.h>
int main()
{
    printf("%d\n",((-21)|14));
     printf("%d\n",(8<<2));
    printf("%d\n",(8>>2));

 // conditional statements
     
 
    if(30<20)
     {
        printf("true");
     }
     else
     {
        printf("false");
     
     }
  
 // input the statement using scanf function

     int num;

      printf("enter the number:\n");

     scanf("%d",&num);// here & is used to address the value which we have inputed

     printf("value of number is %d\n",num);

     
 int a,b;

 printf("enter the number1\n");

 scanf("%d",&a);
 printf("enter the number2\n");
 scanf("%d",&b);

 int c=a+b;

 printf("adding both the number we got:%d",c);
}

