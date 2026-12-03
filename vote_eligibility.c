#include<stdio.h>
int main(){
    int age;
    printf("enter your age:");
    scanf("%d",&age);
    if (age>=18)
    {
        printf("congratulations you are eligible for vote\n");
    }
    else if(age<0)
    {
        printf("sorry you are not putting valid age \n");
    }
    else
    {
        printf("sorry you are not eligible for vote\n");
    }
    return 0;
}
