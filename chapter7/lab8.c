// 8.	Write a program to find Fibonacci series up to n terms using recursive function. 
#include <stdio.h>

// Recursive function
int fibonacci(int n) {
    if (n == 0)
        return 0;      // Base case 1
    else if (n == 1)
        return 1;      // Base case 2
    else
        return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int n, i;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci series up to %d terms:\n", n);

    for (i = 0; i < n; i++) {
        printf("%d ", fibonacci(i));
    }

    return 0;
}