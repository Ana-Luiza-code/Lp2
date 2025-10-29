#include <stdio.h>

int main(void){

    int num_int;
    int num_ante;
    int num_suce;

    printf("Insira um número inteiro:");
    scanf("%d",&num_int);

    num_ante= num_int-1;
    num_suce= num_int+1;

    printf("O número antecessor é %d, e o sucessor é %d", num_ante, num_suce);

    return 0;
}