#include<stdio.h>
int main()
{
    int matrix[3][3];
    printf("enter 9 elements of the matrix:\n");
    for(int row=0; row<3; row++)
    {
        for(int col=0;col<3;col++)
        {
            scanf("%d",&matrix[row][col]);
        }
    }
    int key;
    printf("enter the element which we want:");
    scanf("%d",&key);

    int found=0;
    for(int row=0; row<3; row++)
    {
        for(int col=0;col<3;col++)
        {
            if(key==matrix[row][col])
            {
                printf("%d is found at row %d and column %d\n",key,row,col);
                found=1;
            }
        }
    }
    if(found==0)
    {
        printf("the element is not found in the matrix\n");
    }
    return 0;
}
