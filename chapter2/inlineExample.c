#include <stdio.h>   // Includes standard input-output library

// Inline function to calculate square of a number
// The function call is replaced by the function body during compilation
static inline int square(int x) {
    return x * x;    // Returns the square of x
}

int main() {
    int result;      // Variable to store the result

    // Calling the inline function with value 5
    result = square(5);

    // Displaying the result on the screen
    printf("Square = %d", result);

    return 0;        // Indicates successful termination of program
}
