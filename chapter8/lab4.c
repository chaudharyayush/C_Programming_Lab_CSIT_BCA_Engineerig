// 4.	Create a structure “Employee” having Name, Address, Salary, Age as member function. Display the name of employee having age between 40 and 50 and are living in Kathmandu.

#include <stdio.h>
#include <string.h>

struct Employee {
    char Name[50];
    char Address[50];
    float Salary;
    int Age;
};

int main() {
    struct Employee e[10];   // You can change size if needed
    int i;

    // Input employee details
    for(i = 0; i < 10; i++) {
        printf("\nEnter details for Employee %d\n", i + 1);

        printf("Name: ");
        scanf(" %[^\n]", e[i].Name);

        printf("Address: ");
        scanf(" %[^\n]", e[i].Address);

        printf("Salary: ");
        scanf("%f", &e[i].Salary);

        printf("Age: ");
        scanf("%d", &e[i].Age);
    }

    // Display employees with age between 40 and 50 and living in Kathmandu
    printf("\nEmployees aged between 40 and 50 and living in Kathmandu:\n");

    for(i = 0; i < 10; i++) {
        if(e[i].Age >= 40 && e[i].Age <= 50 &&
           strcmp(e[i].Address, "Kathmandu") == 0) {

            printf("%s\n", e[i].Name);
        }
    }

    return 0;
}