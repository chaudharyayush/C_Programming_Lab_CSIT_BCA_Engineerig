// 3.	Write a program to open a file named “student.txt” to keep the records of students (roll_no, name, course, and semester) in a write mode and perform the following operations:
// a.	Insert records in to the file.
// b.	Display all those records for which course is CSIT and semester is 2.

#include <stdio.h>
#include <string.h>

struct Student {
    int roll_no;
    char name[50];
    char course[50];
    int semester;
};

int main() {
    FILE *file;
    int N, i;
    struct Student s;

    printf("Enter number of students: ");
    scanf("%d", &N);

    // Open file in write mode to insert records
    file = fopen("student.txt", "w");
    if(file == NULL) {
        printf("Unable to open file.\n");
        return 1;
    }

    // Input and write student records
    for(i = 0; i < N; i++) {
        printf("\nEnter details of student %d\n", i + 1);

        printf("Roll No: ");
        scanf("%d", &s.roll_no);

        printf("Name: ");
        scanf(" %[^\n]", s.name);

        printf("Course: ");
        scanf(" %[^\n]", s.course);

        printf("Semester: ");
        scanf("%d", &s.semester);

        // Write to file using | as separator
        fprintf(file, "%d|%s|%s|%d\n", s.roll_no, s.name, s.course, s.semester);
    }

    fclose(file);

    // Open file in read mode to display records with course CSIT and semester 2
    file = fopen("student.txt", "r");
    if(file == NULL) {
        printf("Unable to open file.\n");
        return 1;
    }

    printf("\nStudents in course CSIT and semester 2:\n");
    char line[200];
    while(fgets(line, sizeof(line), file)) {
        int roll, sem;
        char name[50], course[50];

        // Parse the record
        sscanf(line, "%d|%[^|]|%[^|]|%d", &roll, name, course, &sem);

        // Check conditions
        if(strcmp(course, "CSIT") == 0 && sem == 2) {
            printf("Roll No: %d, Name: %s, Course: %s, Semester: %d\n",
                   roll, name, course, sem);
        }
    }

    fclose(file);
    return 0;
}