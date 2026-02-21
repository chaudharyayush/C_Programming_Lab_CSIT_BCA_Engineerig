// 4.	Write a program to calculate factorial of a number using recursive function . 

#include <stdio.h>

// Recursive function
int factorial(int n) {
    if (n == 0 || n == 1)
        return 1;
    else
        return n * factorial(n - 1);
}

int main() {
    int num, result;

    printf("Enter a number: ");
    scanf("%d", &num);

    result = factorial(num);

    printf("Factorial of %d is: %d", num, result);

    return 0;
}
