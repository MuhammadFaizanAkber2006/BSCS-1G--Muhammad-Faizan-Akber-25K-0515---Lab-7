//Task 03
#include <stdio.h>

int main() {
    int pass[10], fail[10], i, mark, p = 0, f = 0;
    float avgP = 0, avgF = 0;

    while(1) {
        printf("Enter marks (-1 to stop): ");
        scanf("%d", &mark);

        if(mark == -1) 
            break;

        if(mark >= 5 && mark <= 10) {
            pass[p++] = mark;
            avgP += mark;
        }
        else if(mark >= 0 && mark < 5) {
            fail[f++] = mark;
            avgF += mark;
        }
    }

    printf("Pass Marks: ");
    for(i = 0; i < p; i++) 
        printf("%d ", pass[i]);
    printf("\nAverage of pass: %.2f\n", p ? avgP/p : 0);

    printf("Fail Marks: ");
    for(i = 0; i < f; i++) 
        printf("%d ", fail[i]);
    printf("\nAverage of fail: %.2f", f ? avgF/f : 0);

    return 0;
}

