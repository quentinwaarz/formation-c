#include <stdio.h>

int main(void) {
    int age = 25;
    int *p = &age;

    printf("age = %d\n", age);
    printf("*p = %d\n", *p);

    *p = 30;
    printf("age = %d\n", age);

    return 0;
}