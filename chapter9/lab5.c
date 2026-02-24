// 5.	Write a program to search the given name among the list of names of n students using pointer.

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main() {
    int n, i, found = 0;
    char searchName[50];

    printf("Enter number of students: ");
    scanf("%d", &n);

    // Allocate memory dynamically for n student names
    char (*names)[50] = malloc(n * 50 * sizeof(char));
    if(names == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    // Input student names
    printf("Enter names of %d students:\n", n);
    for(i = 0; i < n; i++) {
        scanf(" %[^\n]", *(names + i)); // Using pointer arithmetic
    }

    // Input name to search
    printf("Enter name to search: ");
    scanf(" %[^\n]", searchName);

    // Search for the name
    for(i = 0; i < n; i++) {
        if(strcmp(*(names + i), searchName) == 0) {
            printf("Name '%s' found at position %d.\n", searchName, i + 1);
            found = 1;
            break;
        }
    }

    if(!found) {
        printf("Name '%s' not found in the list.\n", searchName);
    }

    // Free dynamically allocated memory
    free(names);

    return 0;
}