#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n;
    printf("enter the size:");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)//here i is for rows and  is mentioned in the outer loop after passing one condition it is send to follow other in inner loop
    {
        for(int j=1;j<=n;j++)//here j is for columns and when it passes condition and second times it fails then it again goes back to parent loop
        {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}