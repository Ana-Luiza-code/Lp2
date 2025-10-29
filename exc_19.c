#include <stdio.h>

int main() {
    int idade, tempo, soma;
    char sexo;

    printf("Digite a idade: ");
    scanf("%d", &idade);
    printf("Digite o tempo de serviço: ");
    scanf("%d", &tempo);
    printf("Digite o sexo (M/F): ");
    scanf(" %c", &sexo);

    soma = idade + tempo;

    if (idade >= 65 || tempo >= 30 || (idade >= 60 && tempo >= 25) ||
        (sexo == 'M' && soma > 90) || (sexo == 'F' && soma > 85)) {
        printf("Pode se aposentar.\n");
    } else {
        printf("Não pode se aposentar.\n");
    }

    return 0;
}
