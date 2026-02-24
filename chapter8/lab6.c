// 6.	Create a structure rectangle with data members length and breadth.

#include <stdio.h>

// Define structure
struct Rectangle {
    float length;
    float breadth;
};

int main() {
    struct Rectangle r;
    float area, perimeter;

    // Input length and breadth
    printf("Enter length of rectangle: ");
    scanf("%f", &r.length);

    printf("Enter breadth of rectangle: ");
    scanf("%f", &r.breadth);

    // Calculate area and perimeter
    area = r.length * r.breadth;
    perimeter = 2 * (r.length + r.breadth);

    // Display results
    printf("\nLength: %.2f", r.length);
    printf("\nBreadth: %.2f", r.breadth);
    printf("\nArea: %.2f", area);
    printf("\nPerimeter: %.2f\n", perimeter);

    return 0;
}