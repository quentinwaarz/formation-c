#include <stdio.h>

struct Compte {
    char mot[8];
    int est_admin;
};

int main(void) {
    struct Compte c;
    c.est_admin = 0;

    printf("Tape un mot : ");
    scanf("%7s", c.mot);

    printf("mot = %s\n", c.mot);
    printf("est_admin = %d\n", c.est_admin);

    if (c.est_admin != 0) {
        printf("Acces administrateur accorde !\n");
    }
    return 0;
}