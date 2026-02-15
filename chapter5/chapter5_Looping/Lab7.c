// 7.	Write a program to find factorial of a number. 

#include <stdio.h>

void main()
{
    int n, i;
    int fact = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    printf("Factorial of %d = %d", n, fact);
}
