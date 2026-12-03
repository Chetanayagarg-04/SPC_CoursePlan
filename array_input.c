#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);

    int arr[n];// Declare an array of size n

    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);// Read each element of the array from user input (ask user to enter the elements of the array)
    }

    printf("The elements of the array are:\n");
    
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);// Print each element of the array in single line with space
    }

}