#include<stdio.h>
int main()
{
    int n;
    printf("enter size of array:");
    scanf("%d",&n);
    int arr[n];// Declare an array of size n hummne n ko link kar diya hai array sa

    printf("enter the elements of the array:");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    int max=arr[0];
    for(int i=1; i<n;i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
        }
    }
    printf("Maximum element is: %d",max);
    return 0;
}
