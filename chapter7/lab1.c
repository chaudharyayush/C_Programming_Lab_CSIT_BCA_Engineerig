// 1.	Write a program to find greater number between two numbers using function. 

#include <stdio.h>

// Function to find greater number
int findGreater(int a, int b) {
    if (a > b)
        return a;
    else
        return b;
}

int main() {
    int num1, num2, result;

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    result = findGreater(num1, num2);

    printf("Greater number is: %d", result);

    return 0;
}
