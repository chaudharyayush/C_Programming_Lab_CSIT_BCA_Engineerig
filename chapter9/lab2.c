// 2.	Write a program to read n numbers in an array and display their sum and average. Use the concept of pointer to access array elements.

#include <stdio.h>

int main() {
    int n, i, sum = 0;
    float average;
    
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];         // Array of n elements
    int *ptr = arr;     // Pointer to array

    // Input elements
    printf("Enter %d numbers:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", ptr + i);  // Using pointer to access array
    }

    // Calculate sum using pointer
    for(i = 0; i < n; i++) {
        sum += *(ptr + i);
    }

    average = (float)sum / n;

    // Display results
    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", average);

    return 0;
}