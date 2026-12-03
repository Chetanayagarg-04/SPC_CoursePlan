#include <stdio.h>

int main() {
    int marks;
    printf("enter your marks:");
    scanf("%d",&marks);

    if (marks<0 || marks>100)
    {
        printf("sorry you have not entered a valid marks or input\n");
    }
    else if (marks>=90)
    {
        printf("congratulation topper,you scored A grade\n");
    }
    else if(marks>=71)
    {
        printf("congratulation,you scored B grade\n");
    }
    else if(marks>=51)
    {
        printf("congratulation,you scored C grade\n");
    }
    else if(marks>=35)
    {
        printf("congratulation,you scored D grade\n");
    }
    else
    {
        printf("sorry you are failed in the exam\n");
    }
    return 0;
}
