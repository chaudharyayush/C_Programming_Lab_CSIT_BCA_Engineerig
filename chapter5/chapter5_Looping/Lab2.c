// 2.	Write a program to display first n natural numbers, their sum, and their average using all the three looping statements. 

#include <stdio.h>

int main() {
    int n, i, sum;
    float avg;

    printf("Enter n: ");
    scanf("%d", &n);

    // ---------------- For Loop ----------------
    sum = 0;
    printf("\nUsing for loop:\nNumbers: ");
    for(i = 1; i <= n; i++) {
        printf("%d ", i);
        sum += i;
    }
    avg = (float)sum / n;
    printf("\nSum = %d", sum);
    printf("\nAverage = %.2f\n", avg);

    // ---------------- While Loop ----------------
    sum = 0;
    i = 1;
    printf("\nUsing while loop:\nNumbers: ");
    while(i <= n) {
        printf("%d ", i);
        sum += i;
        i++;
    }
    avg = (float)sum / n;
    printf("\nSum = %d", sum);
    printf("\nAverage = %.2f\n", avg);

    // ---------------- Do-While Loop ----------------
    sum = 0;
    i = 1;
    printf("\nUsing do-while loop:\nNumbers: ");
    if(n > 0) {  // to handle n = 0
        do {
            printf("%d ", i);
            sum += i;
            i++;
        } while(i <= n);
    }
    avg = (float)sum / n;
    printf("\nSum = %d", sum);
    printf("\nAverage = %.2f\n", avg);

    return 0;
}
