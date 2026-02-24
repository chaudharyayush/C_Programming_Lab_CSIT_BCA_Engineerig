// 3.	Using pointer write a program to get n integer number and display them in ascending order (use malloc or calloc to reserve memory).


#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i, j, temp;
    int *arr;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Allocate memory dynamically using malloc
    arr = (int *)malloc(n * sizeof(int));
    if(arr == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    // Input elements
    printf("Enter %d integers:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", arr + i); // using pointer arithmetic
    }

    // Sort in ascending order using simple bubble sort
    for(i = 0; i < n - 1; i++) {
        for(j = i + 1; j < n; j++) {
            if(*(arr + i) > *(arr + j)) {
                temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }

    // Display sorted array
    printf("\nNumbers in ascending order:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");

    // Free the allocated memory
    free(arr);

    return 0;
}