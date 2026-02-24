#include <stdio.h>

// Define structure
struct StudentStruct {
    int id;
    char grade;
    float marks;
};

// Define union
union StudentUnion {
    int id;
    char grade;
    float marks;
};

int main() {

    struct StudentStruct s;
    union StudentUnion u;

    printf("Size of Structure: %lu bytes\n", sizeof(s));
    printf("Size of Union: %lu bytes\n", sizeof(u));

    return 0;
}
