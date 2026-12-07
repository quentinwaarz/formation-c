#include <stdio.h>

void ajouter_un(int *n) {
    *n = *n + 1;
}

int main(void) {
    int x = 10;
    ajouter_un(&x);
    printf("x = %d\n", x);
    return 0;
}
