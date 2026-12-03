#include <stdio.h>
struct student
{
    int rollno;
    float marks;
};
    int main()
    {
        struct student s1;
        //pre defined datatype


        // s1.rollno = 180210002;
        // s1.marks = 56.74;

        // printf("roll no is %d\n",s1.rollno);
        // printf("marks is %f",s1.marks);
        
        
        // for taking input from user
        
        printf("enter the roll number:");
        scanf("%d",&s1.rollno);
        printf(" enter marks\n");
        scanf("%f",&s1.marks);
        printf("roll no is %d\n",s1.rollno);
        printf("marks is %f",s1.marks);

    }
