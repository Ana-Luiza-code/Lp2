#include <stdio.h>

int main() {
    int inicio, fim, soma = 0;

    printf("Digite o valor inicial: ");
    scanf("%d", &inicio);
    printf("Digite o valor final: ");
    scanf("%d", &fim);

    if (inicio >= fim) {
        printf("Erro: o valor inicial deve ser menor que o final.\n");
        return 1;
    }

    for (int i = inicio; i <= fim; i++) {
        if (i % 2 != 0)
            soma += i;
    }

    printf("Soma dos ímpares no intervalo: %d\n", soma);
    return 0;
}
