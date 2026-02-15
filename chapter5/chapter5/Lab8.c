// 8.	Rates of tax on gross salary are as shown below:
// Income			        Tax
// Less than 10,000		    Nill
// Rs. 10,000 to 19,999		10%
// Rs. 20,000 to 39,999		15%
// Rs. 40,000 to above		20%
// Write a program to compute the net salary after deducting the tax for the given information.

#include <stdio.h>

int main() {
    float gross, taxRate, tax, net;

    printf("Enter gross salary: ");
    scanf("%f", &gross);

    if (gross < 10000) {
        taxRate = 0;
    }
    else if (gross <= 19999) {
        taxRate = 10;
    }
    else if (gross <= 39999) {
        taxRate = 15;
    }
    else {
        taxRate = 20;
    }

    tax = (gross * taxRate) / 100;
    net = gross - tax;

    printf("Tax = %.2f\n", tax);
    printf("Net Salary = %.2f\n", net);

    return 0;
}

