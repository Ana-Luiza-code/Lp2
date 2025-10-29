#include <stdio.h>

int main() {
    int num;
    printf("Digite um número inteiro: ");
    scanf("%d", &num);

    if ((num % 3 == 0) ^ (num % 5 == 0))
        printf("O número é divisível por 3 ou 5, mas não por ambos.\n");
    else
        printf("O número não é válido.\n");

    return 0;
}
