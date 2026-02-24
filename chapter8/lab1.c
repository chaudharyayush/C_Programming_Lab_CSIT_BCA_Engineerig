// 1.	Write a program to read 100 students record with fields (roll no, name, class, and marks in 5 subjects) and display their records along with their percentage of marks obtained.

#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    char class[20];
    float marks[5];
    float percentage;
};

int main() {
    struct Student s[100];
    int i, j;
    float total;

    // Input data
    for(i = 0; i < 100; i++) {
        printf("\nEnter details for Student %d\n", i + 1);
        
        printf("Roll No: ");
        scanf("%d", &s[i].roll);
        
        printf("Name: ");
        scanf(" %[^\n]", s[i].name);
        
        printf("Class: ");
        scanf(" %[^\n]", s[i].class);
        
        total = 0;
        printf("Enter marks in 5 subjects:\n");
        for(j = 0; j < 5; j++) {
            scanf("%f", &s[i].marks[j]);
            total += s[i].marks[j];
        }
        
        s[i].percentage = total / 5.0;
    }

    // Display data
    printf("\n\n--- Student Records ---\n");
    for(i = 0; i < 100; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Roll No: %d\n", s[i].roll);
        printf("Name: %s\n", s[i].name);
        printf("Class: %s\n", s[i].class);
        
        printf("Marks: ");
        for(j = 0; j < 5; j++) {
            printf("%.2f ", s[i].marks[j]);
        }
        
        printf("\nPercentage: %.2f%%\n", s[i].percentage);
    }

    return 0;
}