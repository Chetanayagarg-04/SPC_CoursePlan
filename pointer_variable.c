#include <stdio.h>
#include<stdlib.h>
int main()
{
    //pointer in c

    int x=10;

    int *p; //pointer variable

    p =&x; //address of x is assigned to pointer variable p

    printf("Value of x= %d\n", x);


    printf("address of x variable is = %p\n",&x); 
    //address of x variable is printed using & operator and here %p is used to 
    //print the address of x variable in hexadecimal format.


    printf("address of x that contains p= %p\n",p); 
    //address of x variable is printed using pointer variable p and here %p is used to 
    //print the address of x variable in hexadecimal format.


    printf("value of *p is =%d\n",*p);
     //value of x variable is printed using pointer variable p and here * operator is
     // used to get the value of x variable.
    

}