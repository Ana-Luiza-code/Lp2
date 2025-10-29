#include <stdio.h>

int main() {
    int i;

    printf("Usando for:\n");
    for (i = 1; i <= 100; i += 3) printf("%d ", i);

    printf("\n\nUsando while:\n");
    i = 1;
    while (i <= 100) {
        printf("%d ", i);
        i += 3;
    }

    printf("\n\nUsando do-while:\n");
    i = 1;
    do {
        printf("%d ", i);
        i += 3;
    } while (i <= 100);

    return 0;
}
