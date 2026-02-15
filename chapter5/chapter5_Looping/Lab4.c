// 4.	Write a program to determine the sum of the harmonic series (1+ 1/2 + 1/3 + 1/4 + … + 1/n) for a given value of n. 

#include <stdio.h>

int main() {
    int n, i;
    double sum = 0.0;  // use double for decimal precision

    printf("Enter n: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        sum += 1.0 / i;   // 1.0 to ensure floating-point division
    }

    printf("Sum of harmonic series up to %d terms = %.4lf\n", n, sum);

    return 0;
}
