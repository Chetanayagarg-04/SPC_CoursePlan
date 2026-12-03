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

    printf("left diagonal of the matrix is:\n");

    for(int row = 0; row < 3; row++)
    {
        for (int col = 0; col < 3; col++)
        {
            if(row==col)
            {
                printf("%d ",matrix[row][col]);
            }
            else
            {
                printf("  ");
            }
        }
        printf("\n");
    }
    return 0;
}
