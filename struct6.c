//Qno. 5, WAP to demonstrate the use of nested structure
#include <stdio.h>

int main() {
    struct Address {
    char city[20];
};

struct Person {
    char name[20];
    struct Address addr;  // Nested structure
};
    struct Person p = {"Janaki", {"Lalitpur"}};

    printf("Name: %s\n", p.name);
    printf("City: %s\n", p.addr.city);

    return 0;
}
