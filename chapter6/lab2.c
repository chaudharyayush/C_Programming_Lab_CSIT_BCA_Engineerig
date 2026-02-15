// Write a program to read n numbers in an array and display their sum and average.
#include <stdio.h>

int main() {
    int n, i;
    float sum = 0, average;

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    float arr[n];   // array declaration

    printf("Enter %d numbers:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%f", &arr[i]);
        sum = sum + arr[i];
    }

    average = sum / n;

    printf("Sum = %.2f\n", sum);
    printf("Average = %.2f\n", average);

    return 0;
}
