#include <stdio.h>

int main(void){

int lado;
int area;

printf("Insira o lado do quadrado");
scanf("%d", &lado);

area= lado*lado;

printf("A área do quadrado é igual a %d", area);

return 0;
}