#include<stdio.h>
int main()
{
    int arr[6]={1,2,3,4,5,6};

    for(int i=0;i<6;i++)
    {
        printf("%d ",arr[i]);// Print each element of the array in single line with space
    }
    int len= sizeof(arr)/sizeof(arr[0]);
    printf("\n%d\n",len);

    printf("%d\n",arr[2]);
    printf("%d\n",arr[5]);
}