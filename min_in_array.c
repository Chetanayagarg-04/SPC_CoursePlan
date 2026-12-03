// write a program to find minimum number in array
#include<stdio.h>
int main() 
{
    int n;
    printf("Enter the number of elements in the array: ");
    scanf("%d",&n);
    
    int arr[n];
    printf("Enter the elements of the array: ");

    for(int i=0; i<n; i++)
    {
        scanf("%d",&arr[i]);
    }

    int min=arr[0];
    for (int i=0; i<n; i++)
    {
        if (arr[i]<min)
        {
            min=arr[i];
        }
        
    }
    printf("The minimum element in the array is: %d\n", min);
    return 0;
}
