// 5.	Suppose a file names “Num.txt” contains a list in integers. Write a program to extract the prime nummbers only from that file and write them on “Prime.txt” file.

#include <stdio.h>
#include <math.h>

// Function to check if a number is prime
int isPrime(int n) {
    if(n < 2)
        return 0;
    for(int i = 2; i <= sqrt(n); i++) {
        if(n % i == 0)
            return 0;
    }
    return 1;
}

int main() {
    FILE *inputFile, *outputFile;
    int num;

    // Open input file in read mode
    inputFile = fopen("Num.txt", "r");
    if(inputFile == NULL) {
        printf("Unable to open Num.txt\n");
        return 1;
    }

    // Open output file in write mode
    outputFile = fopen("Prime.txt", "w");
    if(outputFile == NULL) {
        printf("Unable to open Prime.txt\n");
        fclose(inputFile);
        return 1;
    }

    // Read numbers and write primes to output file
    while(fscanf(inputFile, "%d", &num) == 1) {
        if(isPrime(num)) {
            fprintf(outputFile, "%d\n", num);
        }
    }

    printf("Prime numbers have been written to 'Prime.txt'.\n");

    // Close files
    fclose(inputFile);
    fclose(outputFile);

    return 0;
}