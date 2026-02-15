// 10.	Write a program to display the following menu: 
// a.	To find area of circle 
// b.	To check the given number is odd or even 
// c.	To find the sum of N numbers 
// d.	Exit 
// Perform above task until the user wants to exit. 


#include <stdio.h>

void main()
{
    int choice, n, i, sum;
    float r, area;

    do
    {
        printf("\n--- MENU ---\n");
        printf("1. To find area of circle\n");
        printf("2. To check the given number is odd or even\n");
        printf("3. To find the sum of N numbers\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter radius: ");
                scanf("%f", &r);
                area = 3.14 * r * r;
                printf("Area of circle = %.2f", area);
                break;

            case 2:
                printf("Enter a number: ");
                scanf("%d", &n);
                if(n % 2 == 0)
                    printf("Number is Even");
                else
                    printf("Number is Odd");
                break;

            case 3:
                sum = 0;
                printf("Enter value of N: ");
                scanf("%d", &n);
                for(i = 1; i <= n; i++)
                {
                    sum = sum + i;
                }
                printf("Sum of first %d numbers = %d", n, sum);
                break;

            case 4:
                printf("Exiting program...");
                break;

            default:
                printf("Invalid choice");
        }

    } while(choice != 4);
}
