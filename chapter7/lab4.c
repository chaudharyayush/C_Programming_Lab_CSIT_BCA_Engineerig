// 4.	A five digit positive integer is entered through the keyboard; write program using function to calculate the sum of the digits of the number. The function should receive the integer from main () and output also be printed through main (). 
#include <stdio.h>

// Function to calculate sum of digits
int sumOfDigits(int num) {
    int sum = 0;

    while (num > 0) {
        sum = sum + (num % 10);  // Get last digit
        num = num / 10;          // Remove last digit
    }

    return sum;
}

int main() {
    int number, result;

    printf("Enter a five digit positive integer: ");
    scanf("%d", &number);

    result = sumOfDigits(number);   // Function call

    printf("Sum of digits = %d\n", result);

    return 0;
}