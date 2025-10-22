//Task 02
#include <stdio.h>

int main() {
    int arr[10], i, num, count = 0;
    
    printf("Enter number to search: \n");
    scanf("%d", &num);

    for(i = 0; i < 10; i++) 
        scanf("%d", &arr[i]);

    for(i = 0; i < 10; i++) 
        if(arr[i] == num) 
            count++;

    if(count == 0) 
        printf("Number not found");
    else 
        printf("%d occurred %d times", num, count);

    return 0;
}


