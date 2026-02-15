// 3.	Write a program to calculate discount: 
// a) If purchased amount is greater than or equal to 5000, discount is 10% 
// b) If purchased amount is greater than or equal to 4000 and less than 5000, discount is 7% 
// c) If purchased amount is greater than or equal to 3000 and less than 4000, discount is 5% 
// d) If purchased amount is greater than or equal to 2000 and less than 3000, discount is 3% 
// e) If purchased amount is less than 2000, discount is 2%. 


#include <stdio.h>

int main() {
    float amount, discount, finalAmount;

    printf("Enter purchased amount: ");
    scanf("%f", &amount);

    if (amount >= 5000) {
        discount = amount * 0.10;   // 10%
    } 
    else if (amount >= 4000) {
        discount = amount * 0.07;   // 7%
    } 
    else if (amount >= 3000) {
        discount = amount * 0.05;   // 5%
    } 
    else if (amount >= 2000) {
        discount = amount * 0.03;   // 3%
    } 
    else {
        discount = amount * 0.02;   // 2%
    }

    finalAmount = amount - discount;

    printf("Discount = %.2f\n", discount);
    printf("Final Amount to Pay = %.2f\n", finalAmount);

    return 0;
}
