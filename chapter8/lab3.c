// 3.	Create a structure named Book with members Book_Name, Price and Author_Name, then take input for 10 records of Book and print the name of authors having the price of book greater than 1000.

#include <stdio.h>

struct Book {
    char Book_Name[50];
    float Price;
    char Author_Name[50];
};

int main() {
    struct Book b[10];
    int i;

    // Input for 10 books
    for(i = 0; i < 10; i++) {
        printf("\nEnter details for Book %d\n", i + 1);

        printf("Book Name: ");
        scanf(" %[^\n]", b[i].Book_Name);

        printf("Price: ");
        scanf("%f", &b[i].Price);

        printf("Author Name: ");
        scanf(" %[^\n]", b[i].Author_Name);
    }

    // Display authors whose book price > 1000
    printf("\nAuthors whose book price is greater than 1000:\n");

    for(i = 0; i < 10; i++) {
        if(b[i].Price > 1000) {
            printf("%s\n", b[i].Author_Name);
        }
    }

    return 0;
}