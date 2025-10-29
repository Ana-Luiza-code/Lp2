#include <stdio.h>

int main() {
    int i, num, maior, menor;

    printf("Digite o 1º número: ");
    scanf("%d", &num);
    maior = menor = num;

    for (i = 2; i <= 10; i++) {
        printf("Digite o %dº número: ", i);
        scanf("%d", &num);

        if (num > maior) maior = num;
        if (num < menor) menor = num;
    }

    printf("Maior: %d, Menor: %d\n", maior, menor);
    return 0;
}
