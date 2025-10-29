#include <stdio.h>

int main() {
    int dia, mes, ano, bissexto = 0;

    printf("Digite o dia, mês e ano: ");
    scanf("%d %d %d", &dia, &mes, &ano);

    if ((ano % 4 == 0 && ano % 100 != 0) || (ano % 400 == 0))
        bissexto = 1;

    int dias_mes[] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
    if (bissexto) dias_mes[2] = 29;

    if (mes >= 1 && mes <= 12 && dia >= 1 && dia <= dias_mes[mes])
        printf("Data válida.\n");
    else
        printf("Data inválida.\n");

    return 0;
}
