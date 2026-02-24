// 1.	Write a program to read all numbers from the input file “values.txt” and store the average of these numbers in an output file named as “average.txt”.

#include <stdio.h>

int main() {
    FILE *inputFile, *outputFile;
    int num, count = 0;
    float sum = 0, average;

    // Open input file in read mode
    inputFile = fopen("values.txt", "r");
    if(inputFile == NULL) {
        printf("Unable to open input file.\n");
        return 1;
    }

    // Read numbers and calculate sum
    while(fscanf(inputFile, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    fclose(inputFile);

    if(count == 0) {
        printf("No numbers found in the file.\n");
        return 1;
    }

    average = sum / count;

    // Open output file in write mode
    outputFile = fopen("average.txt", "w");
    if(outputFile == NULL) {
        printf("Unable to open output file.\n");
        return 1;
    }

    // Write average to output file
    fprintf(outputFile, "Average = %.2f\n", average);

    fclose(outputFile);

    printf("Average calculated and stored in 'average.txt'.\n");

    return 0;
}