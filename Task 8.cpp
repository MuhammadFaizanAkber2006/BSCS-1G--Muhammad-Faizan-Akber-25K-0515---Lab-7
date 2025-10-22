//Task 08
#include <stdio.h>

int main() {
    char str[100];

    printf("Enter a string :\n");

    scanf("%[^A-Za-z]", str);

    printf("Non-alphabetic characters entered: %s\n", str);

    return 0;
}

