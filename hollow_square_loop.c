#include <stdio.h>
#include <stdlib.h>
int main()
{
    int i, j, n;

    // Ask the user for the side length of the square
    printf("Enter the size of the square: ");
    scanf("%d", &n);

    // Outer loop for rows
    for (i = 1; i <= n; i++)
    {
        // Inner loop for columns
        for (j = 1; j <= n; j++)
        {
            // Print star if it is the first/last row or first/last column
            if (i == 1 || i == n || j == 1 || j == n)
            {
                printf("* ");
            }
            else
            {
                // Print space for the hollow interior
                printf("  ");
            }
        }
        // Move to the next line after completing a row
        printf("\n");
    }
    return 0;
}
