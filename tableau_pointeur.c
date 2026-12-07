#include <stdio.h>

int main(void) {
    int t[3] = {10, 20, 30};

    printf("%p\n", (void *) &t[0]);
    printf("%p\n", (void *) &t[1]);
    printf("%p\n", (void *) &t[2]);

    printf("%d\n", *t);
    printf("%d\n", *(t + 1));

    for (int i = 0; i < 3; i++) {
    printf("t[%d] = %d, *(t + %d) = %d\n", i, t[i], i, *(t + i));
}

printf("%d\n", *(t + 3));

    return 0;
}