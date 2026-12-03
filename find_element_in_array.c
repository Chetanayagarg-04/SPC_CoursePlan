//to find element in array
#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n;
    printf("enter the size of array\n");
    scanf("%d",&n);
    int arr[n];

    printf("enter the elements in array\n");

    for(int i=0; i<n; i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("entered elements in array are:\n");

    for(int i=0; i<n; i++)
    {
        printf("%d\n",arr[i]);
    }

    int element;
    printf("enter the element of array which you want to find\n");
    scanf("%d",&element);

    int search=0;
    int index=0;
    for(int i=0;i<n;i++)
    {
        if(arr[i]==element)
        {
            search=1;
            index=i;
            break;
        }
    }

    if(search==1)
    {
        printf("the element is found at index %d\n",index);
    }
    else
    {
        printf("the element is not found in the array\n");
    }
    return 0;
}
