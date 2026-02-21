// 7.	Write a program to find nth Fibonacci number using recursive function. 
#include <stdio.h>

// Recursive function to find nth Fibonacci number
int fibonacci(int n) {
    if (n == 0)
        return 0;        // Base case 1
    else if (n == 1)
        return 1;        // Base case 2
    else
        return fibonacci(n - 1) + fibonacci(n - 2);   // Recursive call
}

int main() {
    int n, result;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    result = fibonacci(n);

    printf("The %dth Fibonacci number is %d\n", n, result);

    return 0;
}