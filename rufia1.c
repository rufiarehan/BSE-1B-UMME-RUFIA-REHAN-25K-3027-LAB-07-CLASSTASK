#include <stdio.h>

int main() {
    int arr[5];
    int i, last;

    printf("\n Enter 5 integers: \n");
    for (i = 0; i < 5; i++) 
	{
        scanf("%d", &arr[i]);
    }
    last = arr[4];
    for (i = 4; i > 0; i--) {
        arr[i] = arr[i - 1];
    }
   arr[0] = last;
    for (i = 0; i < 5; i++) {
        printf("\n %d ", arr[i]);
    }
 return 0;
}

