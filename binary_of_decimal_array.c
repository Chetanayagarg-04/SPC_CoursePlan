//write a c program to find binary of decimal number in array
#include <stdio.h>
int main()
{
    int n;
    printf("Enter the number of elements in the array: ");
    scanf("%d",&n);

    int arr[n];
    printf("Enter the decimal numbers:\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    for(int i=0;i<n;i++)
    {
        int num=arr[i];
        int binary[32];
        int count=0;

        if(num==0)
        {
            binary[0]=0;
            count=1;
        }
        while(num>0)
        {
            binary[count]=num%2;
            num=num/2;
            count++;
        }

        printf("Binary of %d = ",arr[i]);
        for(int j=count-1;j>=0;j--)
        {
            printf("%d",binary[j]);
        }
        printf("\n");
    }
    return 0;
}
