#include <stdio.h>

int main(void){

float graus;
float radianos;
float pi= 3.14;

printf("Insira o valor do ângulo");
scanf("%f",&graus);

radianos= graus*pi/(180);

printf("O valor convertido para radianos é %.2f",radianos);

return 0;
}