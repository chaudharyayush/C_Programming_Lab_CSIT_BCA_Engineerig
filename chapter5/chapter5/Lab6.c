// 6.	Admission to a professional course is subject to the following conditions: 
// a) Marks in mathematics >= 60 
// b) Marks in physics >= 50 
// c) Marks in chemistry >= 40 
// d) Total in all three subjects >= 200 
//                  OR
// Total in mathematics and physics >=150 
// Write a program to process the applications to list eligible candidates. 

#include <stdio.h>

int main() {
    int math, physics, chemistry, total, mpTotal;

    printf("Enter marks in Mathematics: ");
    scanf("%d", &math);

    printf("Enter marks in Physics: ");
    scanf("%d", &physics);

    printf("Enter marks in Chemistry: ");
    scanf("%d", &chemistry);

    total = math + physics + chemistry;
    mpTotal = math + physics;

    if ((math >= 60 && physics >= 50 && chemistry >= 40 && total >= 200) || (mpTotal >= 150)) {

        printf("The candidate is ELIGIBLE for admission.");
    } else {
        printf("The candidate is NOT eligible for admission.");
    }

    return 0;
}

