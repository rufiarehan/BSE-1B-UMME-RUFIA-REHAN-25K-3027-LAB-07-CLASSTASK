#include <stdio.h>

int main() {
    int numbers[10];
    int i, searchnum, count = 0;

   
    printf("Enter 10 numbers:\n");
    for (i = 0; i < 10; i++) {
        printf("Number %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }
 printf("\n Enter number to search: ");
    scanf("%d", &searchnum);
    for (i = 0; i < 10; i++) {
        if (numbers[i] == searchnum)
            count++;
    }
    if (count > 0)
        printf("The number %d occurred %d time \n", searchnum, count);
    else
        printf("Number not found\n");
    return 0;
}

