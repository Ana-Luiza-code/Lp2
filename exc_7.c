#include <stdio.h>

int main(void){
    float valor_total = 780000;
    float primeiro_ganhador = 0.76;
    float segundo_ganhador = 0.32;

    float primeiro_valor = valor_total * primeiro_ganhador;
    float restante = valor_total - primeiro_valor;

    float segundo_valor = restante * segundo_ganhador;
    float terceiro_valor = restante - segundo_valor;

    printf("O valor do primeiro ganhador é %.2f, o do segundo é %.2f, e do terceiro é %.2f\n",
        primeiro_valor, segundo_valor, terceiro_valor);

    return 0;
}
