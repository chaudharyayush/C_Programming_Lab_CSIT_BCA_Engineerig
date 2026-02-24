// 4.	Write a program that reads data from a file “input.txt” and writes to “output.txt” file.

#include <stdio.h>

int main() {
    FILE *inputFile, *outputFile;
    char ch;

    // Open input file in read mode
    inputFile = fopen("input.txt", "r");
    if(inputFile == NULL) {
        printf("Unable to open input file.\n");
        return 1;
    }

    // Open output file in write mode
    outputFile = fopen("output.txt", "w");
    if(outputFile == NULL) {
        printf("Unable to open output file.\n");
        fclose(inputFile);
        return 1;
    }

    // Read from input file and write to output file
    while((ch = fgetc(inputFile)) != EOF) {
        fputc(ch, outputFile);
    }

    printf("Data copied from 'input.txt' to 'output.txt'.\n");

    // Close files
    fclose(inputFile);
    fclose(outputFile);

    return 0;
}