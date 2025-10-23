#include <stdio.h>

int main() {
    char str[100];

 printf("Enter characters :\n");
    scanf(" %[^A-Za-z]", str);
    printf("\nYou entered the following non-alphabetic characters:\n");
    printf("%s\n", str);

    return 0;
}

