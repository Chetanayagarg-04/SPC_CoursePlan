//write a program to find sum of left diagonal in square matrix using c language
#include<stdio.h>
int main()
{
    int matrix[3][3];
    printf("enter 9 elements of the matrix:\n");
    for(int row =0; row<3; row++)
    {
        for(int col = 0; col<3; col++)
        {
            scanf("%d", &matrix[row][col]);
        }
    }

    printf("matrix sum of left diagonal is:\n");
    int sum=0;

    for(int row = 0; row < 3; row++)
    {
        for (int col = 0; col < 3; col++)
        {
            if(row==col)
            {
                sum=sum+matrix[row][col];
            }
        }
    }
    printf("%d",sum);
    return 0;
}
