#include <stdio.h>

int main() {
    float kilometro, litros, consumo;

    printf("Digite a distância percorrida (km): ");
    scanf("%f", &kilometro);
    printf("Digite a quantidade de litros consumidos: ");
    scanf("%f", &litros);

    consumo = kilometro / litros;
    printf("Consumo: %.2f km/l\n", consumo);

    if (consumo < 8)
        printf("Beberrão! Troque de carro!\n");
    else if (consumo <= 12)
        printf("Econômico!\n");
    else
        printf("Super econômico!\n");

    return 0;
}
