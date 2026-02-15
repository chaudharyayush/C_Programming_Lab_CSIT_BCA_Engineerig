#include <stdio.h>   // Keyword, special symbols, header file

int main() {         // 'int' and 'return' are keywords, 'main' is identifier

    int a = 10;      // int → keyword
                     // a → identifier
                     // 10 → integer constant
                     // = → assignment operator
                     // ; → special symbol

    float b = 5.5;   // float → keyword
                     // b → identifier
                     // 5.5 → floating constant

    char ch = 'A';   // char → keyword
                     // 'A' → character constant

    int sum = a + 5; // sum → identifier
                     // + → arithmetic operator
                     // 5 → constant

    printf("Character: %c\n", ch);
    // printf → identifier (function name)
    // "Character: %c\n" → string literal
    // %c, \n → escape sequence
    // , → special symbol

    printf("Sum = %d\n", sum);

    if (a > b) {     // if → keyword
                     // > → relational operator
                     // { } → special symbols (block)
        printf("a is greater\n");
    }

    return 0;        // return → keyword
                     // 0 → constant
}
