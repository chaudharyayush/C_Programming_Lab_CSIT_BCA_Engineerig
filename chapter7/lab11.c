// 11.	Write a program to count number of times a function executes using static local variable. 

#include <stdio.h>

void counter() {
    static int count = 0;   // Static local variable
    count++;                // Increase count each time function is called
    printf("Function called %d times\n", count);
}

int main() {
    counter();
    counter();
    counter();
    counter();

    return 0;
}