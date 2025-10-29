#include <stdio.h>

int main() {
    int num_int;
    printf("Digite um número inteiro: ");
    scanf("%d", &num_int);

    if (num_int % 2 == 0)
        printf("O número é par.\n");
    else
        printf("O número é ímpar.\n");

    return 0;
}
