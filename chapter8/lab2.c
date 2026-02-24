// 2.	Create a structure called STUDENT with data members SID, name, address, CGPA. Write a program to initialize the value of 100 students and display the information of those students whose address is “KTM” and CGPA is between 3.5 to 4. 

#include <stdio.h>
#include <string.h>

struct STUDENT {
    int SID;
    char name[50];
    char address[50];
    float CGPA;
};

int main() {
    struct STUDENT s[100];
    int i;

    // Input data
    for(i = 0; i < 100; i++) {
        printf("\nEnter details for Student %d\n", i + 1);

        printf("SID: ");
        scanf("%d", &s[i].SID);

        printf("Name: ");
        scanf(" %[^\n]", s[i].name);

        printf("Address: ");
        scanf(" %[^\n]", s[i].address);

        printf("CGPA: ");
        scanf("%f", &s[i].CGPA);
    }

    // Display students from KTM with CGPA between 3.5 and 4
    printf("\n\nStudents from KTM with CGPA between 3.5 and 4:\n");

    for(i = 0; i < 100; i++) {
        if(strcmp(s[i].address, "KTM") == 0 && 
           s[i].CGPA >= 3.5 && s[i].CGPA <= 4.0) {

            printf("\nSID: %d", s[i].SID);
            printf("\nName: %s", s[i].name);
            printf("\nAddress: %s", s[i].address);
            printf("\nCGPA: %.2f\n", s[i].CGPA);
        }
    }

    return 0;
}