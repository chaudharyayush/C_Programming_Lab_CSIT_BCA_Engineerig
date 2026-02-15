// 1.	Write a program to display your name 10 times using all the three looping statements. 

#include <stdio.h>

int main() {
    int i;

    printf("Using for loop:\n");
    for(i = 1; i <= 10; i++) {
        printf("Your Name\n");
    }

    printf("\nUsing while loop:\n");
    i = 1;  // initialize
    while(i <= 10) {
        printf("Your Name\n");
        i++;  // increment
    }

    printf("\nUsing do-while loop:\n");
    i = 1;  // initialize
    do {
        printf("Your Name\n");
        i++;  // increment
    } while(i <= 10);

    return 0;
}
