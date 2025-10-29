#include <stdio.h>

int main(void){

    float valor_produto;
    float valor_desconto;
    float desconto = 0.12;
    float valor_final;

    printf("Insira o valor do produto:");
    scanf("%f",&valor_produto);

    valor_desconto= valor_produto * desconto;
    valor_final= valor_produto-valor_desconto; 

    printf("O valor com desconto é %.2f",valor_final);

    return 0;
}