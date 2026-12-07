#include <stdio.h>

int main(void) {
    int age = 25;
    int taille = 180;

    printf("Valeur de age : %d\n", age);
    printf("Adresse de age : %p\n", (void *) &age);
    printf("Adresse de taille : %p\n", (void *) &taille);

    return 0;
}