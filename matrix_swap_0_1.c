#include<stdio.h>
int main()
{
    int matrix[3][3];
    for(int row =0; row<3; row++)
    {
        for(int col = 0; col<3; col++)
        {
            scanf("%d", &matrix[row][col]);
        }
    }

    printf("The matrix after swapping the 1 with 0 and 0 with 1:\n");
    for(int row = 0; row < 3; row++)
    {
        for (int col = 0; col < 3; col++)
        {
            if(matrix[row][col]==0)
            {
                matrix[row][col]=1;

            }
            else if(matrix[row][col]==1)
            {
                matrix[row][col]=0;
            }
            printf("%d ", matrix[row][col]);
            
        }
        printf("\n");
    }

}