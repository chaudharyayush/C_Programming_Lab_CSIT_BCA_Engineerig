// 5.	Create a structure named course with name,code and credit_hour as its member. Write a program using this structure using this structure to read data of 5courses and display data of those courses with credit_hour grater than 3.

#include <stdio.h>

struct course {
    char name[50];
    char code[20];
    int credit_hour;
};

int main() {
    struct course c[5];
    int i;

    // Input data for 5 courses
    for(i = 0; i < 5; i++) {
        printf("\nEnter details for Course %d\n", i + 1);

        printf("Course Name: ");
        scanf(" %[^\n]", c[i].name);

        printf("Course Code: ");
        scanf(" %[^\n]", c[i].code);

        printf("Credit Hour: ");
        scanf("%d", &c[i].credit_hour);
    }

    // Display courses with credit hour greater than 3
    printf("\nCourses with credit hour greater than 3:\n");

    for(i = 0; i < 5; i++) {
        if(c[i].credit_hour > 3) {
            printf("\nCourse Name: %s", c[i].name);
            printf("\nCourse Code: %s", c[i].code);
            printf("\nCredit Hour: %d\n", c[i].credit_hour);
        }
    }

    return 0;
}