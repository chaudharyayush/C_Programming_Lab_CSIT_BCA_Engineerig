// 10.	Given marks in five subjects. Write a program 
// (a) to display “PASS” or “FAIL” if assumed pass marks is 45 in each subject, 
// (b) to find percentage of marks obtained, and 
// (c) to find division for “PASS” students assuming that 80% and above for “DISTINCTION”, 60% and above for “FIRST DIVISION” otherwise “SECOND DIVISION”. 

#include <stdio.h>

int main() {
    int m1, m2, m3, m4, m5, total;
    float percentage;

    printf("Enter marks for five subjects: ");
    scanf("%d %d %d %d %d", &m1, &m2, &m3, &m4, &m5);

    // Check PASS or FAIL
    if (m1 < 45 || m2 < 45 || m3 < 45 || m4 < 45 || m5 < 45) {
        printf("Result: FAIL\n");
    } else {
            printf("Result: PASS\n");

        // Calculate total and percentage
        total = m1 + m2 + m3 + m4 + m5;
        percentage = (total / 500.0) * 100;

        printf("Percentage = %.2f%%\n", percentage);

        // Determine division
        if (percentage >= 80) {
            printf("Division: DISTINCTION\n");
        } else if (percentage >= 60) {
            printf("Division: FIRST DIVISION\n");
        } else {
            printf("Division: SECOND DIVISION\n");
        }
    }

    return 0;
}
