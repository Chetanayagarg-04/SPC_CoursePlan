#include <stdio.h>

int main() {
    int decimal;
    int binaryNum[32]; // Binary digits store karne ke liye array
    int i = 0;

    // User se number lena
    printf("Enter a decimal number: ");
    scanf("%d", &decimal);

    // Agar user 0 enter kare
    if (decimal == 0) {
        printf("Binary representation: 0\n");
        return 0;
    }

    // 1. Remainders ko array me store karna
    while (decimal > 0) {
        binaryNum[i] = decimal % 2; // Remainder ko array me dala
        decimal = decimal / 2;      // Number ko 2 se divide kiya
        i++;                         // Array ki agli position par gaye
    }

    // 2. Array ko ULTA print karna (Reverse Order)
    printf("Binary representation: ");
    for (int j = i - 1; j >= 0; j--) {
        printf("%d", binaryNum[j]);
    }
    printf("\n");

    return 0;
}