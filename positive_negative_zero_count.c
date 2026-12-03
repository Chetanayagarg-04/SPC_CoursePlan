//write a c program to find positive, negative and zero
#include <stdio.h>
int main()
{
    int n;
    printf("Enter the number of elements to be present in an array: ");
    scanf("%d",&n);
    
    int arr[n];

    printf("Enter the elements of the array: ");
    for(int i=0; i<n; i++)
    {
        scanf("%d",&arr[i]);
    }//iss code yaha takh element kau input leta hai

    int positive=0, negative=0, zero=0;//hammne count ka liye declare kia   hai
    for(int i=0; i<n; i++)
    {
        if(arr[i]>0)
        {
            positive++;// jitne postive number hai unka count karne ke liye
        }
        else if(arr[i]<0)
        {
            negative++;// jitne negetive number hai unka count karne ke liye
        }
        else
        {
            zero++;// jitne zero number hai unka count karne ke liye
        }
    }

    printf("Number of positive elements: %d\n", positive);
    printf("Number of negative elements: %d\n", negative);
    printf("Number of zero elements: %d\n", zero);


}