//Task 01
#include <stdio.h>

int main() {
    int arr[5];
    int x, last;

    printf("Enter 5 integers: ");
    for(x = 0; x < 5; x++) {
        scanf("%d", &arr[x]);
    }

    last = arr[4];

    for(x = 4; x > 0; x--) {
        arr[x] = arr[x - 1];
    }

    arr[0] = last;

    printf("Shifted array: ");
    for(x = 0; x < 5; x++) {
        printf("%d ", arr[x]);
    }

    return 0;
}

