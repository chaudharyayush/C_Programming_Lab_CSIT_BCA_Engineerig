// Write a program to read a string and count the number of vowels and consonants in it.
#include <stdio.h>
#include <ctype.h>

int main()
{
    char str[100];
    int i = 0, v = 0, c = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while(str[i] != '\0')
    {
        if(isalpha(str[i]))   // check only alphabets
        {
            char ch = tolower(str[i]);

            if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
                v++;
            else
                c++;
        }
        i++;
    }

    printf("Number of vowels = %d\n", v);
    printf("Number of consonants = %d\n", c);

    return 0;
}
