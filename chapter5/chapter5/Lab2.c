// 2.	Write a program to calculate discount. 
// If purchased amount is greater than or equal to 1000,discount is 5%. 
// If purchased amount is less than 1000, discount is 3%. 
#include <stdio.h>

int main() {
    float amount, discount, finalAmount;

    printf("Enter purchased amount: ");
    scanf("%f", &amount);

    if (amount >= 1000) {
        discount = amount * 0.05;   // 5% discount
    } else {
        discount = amount * 0.03;   // 3% discount
    }

    finalAmount = amount - discount;

    printf("Discount = %.2f\n", discount);
    printf("Final Amount to Pay = %.2f\n", finalAmount);

    return 0;
}
