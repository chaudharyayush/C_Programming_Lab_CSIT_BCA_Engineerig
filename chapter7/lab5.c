// 5.	Write a program to find sum of first n natural numbers using recursive function.

#include <stdio.h>

// Recursive function to calculate sum
int sum(int n) {
    if (n == 1)        // Base case
        return 1;
    else
        return n + sum(n - 1);   // Recursive call
}

int main() {
    int n, result;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    result = sum(n);

    printf("Sum of first %d natural numbers = %d\n", n, result);

    return 0;
}