// Write a program to calculate bn using recursive  function.

#include <stdio.h>

// Recursive function to calculate b^n
int power(int b, int n) {
    if (n == 0)
        return 1;
    else
        return b * power(b, n - 1);
}

int main() {
    int base, exponent, result;

    printf("Enter base and exponent: ");
    scanf("%d %d", &base, &exponent);

    result = power(base, exponent);

    printf("%d^%d = %d", base, exponent, result);

    return 0;
}

