// 5.	Write a program to calculate the simple interest. 
// a) If balance is greater than 99999, interest is 7 % 
// b) If balance is greater than or equal to 50000 and less than 100000interest is 5 % 
// c) If balance is less than 50000, interest is 3% . 

#include <stdio.h>

int main() {
    float balance, time, rate, interest, total;

    printf("Enter balance amount: ");
    scanf("%f", &balance);

    printf("Enter time (in years): ");
    scanf("%f", &time);

    if (balance > 99999) {
        rate = 7;          // 7% interest
    }
    else if (balance >= 50000) {
        rate = 5;          // 5% interest
    }
    else {
        rate = 3;          // 3% interest
    }

    interest = (balance * rate * time) / 100;
    total = balance + interest;

    printf("Interest = %.2f\n", interest);
    printf("Total Amount = %.2f\n", total);

    return 0;
}

