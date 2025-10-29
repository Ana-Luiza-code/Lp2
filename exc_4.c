#include <stdio.h>

int main(void){
    int jardas;
    int metros;

    printf("Insira o valor do comprimento em jardas:");
    scanf("%d", &jardas);

    metros = 0.91 * jardas;

    printf("O valor do comprimento em metros é %d",metros);

    return 0;

}
