// 4.	Using pointer write a program to add two 3 × 2 matrices and print the result in matrix form.

#include <stdio.h>

int main() {
    int A[3][2], B[3][2], C[3][2];
    int i, j;
    int (*pA)[2] = A;  // Pointer to 2-element array (row of A)
    int (*pB)[2] = B;  // Pointer to 2-element array (row of B)
    int (*pC)[2] = C;  // Pointer to 2-element array (row of C)

    // Input matrix A
    printf("Enter elements of Matrix A (3x2):\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 2; j++) {
            scanf("%d", *(pA + i) + j); // Using pointer arithmetic
        }
    }

    // Input matrix B
    printf("Enter elements of Matrix B (3x2):\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 2; j++) {
            scanf("%d", *(pB + i) + j);
        }
    }

    // Add matrices
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 2; j++) {
            *(*(pC + i) + j) = *(*(pA + i) + j) + *(*(pB + i) + j);
        }
    }

    // Display result matrix
    printf("\nSum of Matrix A and B (Matrix C):\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 2; j++) {
            printf("%d\t", *(*(pC + i) + j));
        }
        printf("\n");
    }

    return 0;
}