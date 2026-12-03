#include <stdio.h>
#include <string.h>

int main() {
    char str[201];
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    int count = 0;
    int inWord = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] != ' ' && str[i] != '\n' && str[i] != '\0') {
            if (inWord == 0) {
                count++;
                inWord = 1;
            }
        } else {
            inWord = 0;
        }
    }

    printf("Number of words = %d", count);
    return 0;
}