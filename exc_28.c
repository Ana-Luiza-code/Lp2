#include <stdio.h>

int main() {
    int n;

    printf("Digite um número inteiro positivo ímpar: ");
    scanf("%d", &n);

    if (n <= 0 || n % 2 == 0) {
        printf("Número inválido.\n");
        return 1;
    }

    for (int i = n; i >= 1; i -= 2)
        printf("%d ", i);

    return 0;
}
