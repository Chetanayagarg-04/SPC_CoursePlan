#include <stdio.h>

int main()
{
    int num;

    printf("Enter the number of rows: ");
    scanf("%d", &num);
    
    for(int i=1; i<=num; ++i)//rows
    {
        for (int j=1; j<=num-i; ++j)//spaces
        {
            printf("  ");
        }
            for (int j=1; j<=i; ++j)//no of times star printed
            {
                printf("* ");
            }
        printf("\n");
    }
    return 0;
}