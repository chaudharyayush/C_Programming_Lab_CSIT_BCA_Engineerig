// 11.	Write a program using switch statement to develop a simple calculator for +, -, , /, and % operators .

#include <stdio.h>

int main() {
    int a, b;
    char op;
    int result;        // for integer operations
    float divResult;   // for division

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    printf("Enter operator (+, -, *, /,or %): ");
    scanf(" %c", &op);   // note the space before %c

    switch(op) {
        case '+':
            result = a + b;
            printf("Result: %d\n", result);
            break;
        case '-':
            result = a - b;
            printf("Result: %d\n", result);
            break;
        case '*':
            result = a * b;
            printf("Result: %d\n", result);
            break;
        case '/':
            if (b != 0) {
                divResult = (float)a / b;
                printf("Result: %.2f\n", divResult);
            } else {
                printf("Error: Division by zero!\n");
            }
            break;
        case '%':
            if (b != 0) {
                result = a % b;
                printf("Result: %d\n", result);
            } else {
                printf("Error: Division by zero!\n");
            }
            break;
        default:
            printf("Invalid operator!\n");
    }

    return 0;
}
