// 2.	Create a file named “university.txt”. Write a program to keep the records on N colleges under Tribhuvan University if a file. These records contain name, location, and no_of_faculties of the college and display the names of colleges in Kathmandu location.

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct College {
    char name[50];
    char location[50];
    int no_of_faculties;
};

int main() {
    int N, i;
    struct College c;
    FILE *file;

    printf("Enter the number of colleges: ");
    scanf("%d", &N);

    // Open file in write mode
    file = fopen("university.txt", "w");
    if(file == NULL) {
        printf("Unable to create file.\n");
        return 1;
    }

    // Input and write N college records to file
    for(i = 0; i < N; i++) {
        printf("\nEnter details of college %d\n", i + 1);

        printf("Name: ");
        scanf(" %[^\n]", c.name);

        printf("Location: ");
        scanf(" %[^\n]", c.location);

        printf("Number of Faculties: ");
        scanf("%d", &c.no_of_faculties);

        fprintf(file, "%s|%s|%d\n", c.name, c.location, c.no_of_faculties);
    }

    fclose(file);

    // Open file in read mode to display colleges in Kathmandu
    file = fopen("university.txt", "r");
    if(file == NULL) {
        printf("Unable to open file.\n");
        return 1;
    }

    printf("\nColleges located in Kathmandu:\n");
    char line[200];
    while(fgets(line, sizeof(line), file)) {
        char name[50], location[50];
        int faculties;

        // Read the data separated by '|'
        sscanf(line, "%[^|]|%[^|]|%d", name, location, &faculties);

        if(strcmp(location, "Kathmandu") == 0) {
            printf("%s\n", name);
        }
    }

    fclose(file);

    return 0;
}