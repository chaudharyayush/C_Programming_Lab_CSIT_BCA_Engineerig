// 5.	Write a program to find the sum of the series 1 + x2 + 3x2+ 4x2+…..+nx2. 

#include <stdio.h>

int main() {
    int n, i;
    float x, sum;

    printf("Enter values of x and n:\n");
    scanf("%f %d", &x, &n);

    sum = 1 + x*x;  // first term

    for(i = 3; i <= n; i++) {
        sum += i * x * x;
    }

    printf("Sum = %.2f\n", sum);

    return 0;
}
