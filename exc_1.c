#include <stdio.h>
int main(void){
    int valor_real;
    int cot_dolar;
    int valor_dolar;

    printf("Insira o valor em real:\n");
    scanf("%d",&valor_real);

    printf("Insira a cotação do dólar:");
    scanf("%d",&cot_dolar);

    valor_dolar= valor_real*cot_dolar;

    printf("O valor é %d\n",valor_dolar);

return 0;

}