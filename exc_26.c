#include <stdio.h>

int main() {
    int i, num, soma = 0;

    for (i = 0; i < 10; i++) {
        printf("Digite um número: ");
        scanf("%d", &num);
        soma += num;
    }

    printf("Soma total: %d\n", soma);
    return 0;
}
