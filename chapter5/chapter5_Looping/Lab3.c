// 3.	Write a program to calculate sum of first 10 even numbers. 

#include <stdio.h>

int main() {
    int i, sum = 0;

    // Using for loop
    for(i = 2; i <= 20; i=i+2) {
        sum +=  i;   // 2, 4, 6, ..., 20
        printf("i= %d \n",i);
    }

    printf("Sum of first 10 even numbers = %d\n", sum);

    return 0;
}
