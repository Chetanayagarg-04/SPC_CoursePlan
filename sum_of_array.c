#include<stdio.h>
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    printf("Enter element:");
    int arr[n];// Declare an array of size n
    for(int i=0; i<n; i++)
    {
        
        scanf("%d",&arr[i]);
    }
    printf("The elements of the array are:\n");
    for(int i=0; i<n; i++)
    {
        printf("%d ",arr[i]);// Print each element of the array in single line with space
    }
    int sum=0;
    for(int i=0; i<n; i++)
    {
        sum=arr[i]+sum;

    }
    printf("\nThe sum of the elements of the array is: %d",sum);

}