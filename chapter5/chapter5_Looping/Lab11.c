// 11.	Write a program to print the following outputs using for loops:
// 1
// 2 2
// 3 3 3
// 4 4 4 4
// 5 5 5 5 5


#include <stdio.h>

void main()
{
    int i, j;

    for(i = 1; i <= 5; i++)  // Outer loop for rows
    {
        for(j = 1; j <= i; j++)  // Inner loop for printing numbers
        {
            printf("%d ", i);
        }
        printf("\n");  // Move to next row
    }
}
