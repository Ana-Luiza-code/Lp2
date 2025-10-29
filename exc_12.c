#include <stdio.h>

int main() {
    float nota1, nota2;
    printf("Digite duas notas: ");
    scanf("%f %f", &nota1, &nota2);

    if (nota1 >= 0 && nota1 <= 10 && nota2 >= 0 && nota2 <= 10) {
        float media = (nota1 + nota2) / 2;
        printf("Média: %.2f\n", media);
    } else {
        printf("Nota inválida. Programa encerrado.\n");
    }

    return 0;
}
