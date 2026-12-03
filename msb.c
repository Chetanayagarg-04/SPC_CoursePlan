#include <stdio.h>
int main()
{
    int num;

    /* Input number from user */
    printf("Enter any number: ");
    scanf("%d", &num);

    /* Right shift num by 31 and perform bitwise AND with 1 (int is 32 bits) */
    if((num >> 31) & 1)
        printf("Most significant bit of %d is set (1).", num);
    else
        printf("Most significant bit of %d is unset (0).", num);

    return 0;
}
