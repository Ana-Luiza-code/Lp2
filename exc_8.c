#include <stdio.h>

int main() {
    float comprimento, largura, preco_metro, custo;

    printf("Digite o comprimento do terreno: ");
    scanf("%f", &comprimento);
    printf("Digite a largura do terreno: ");
    scanf("%f", &largura);
    printf("Digite o preço do metro da tela: ");
    scanf("%f", &preco_metro);

    float perimetro = 2*(comprimento + largura);
    custo = perimetro*preco_metro;

    printf("O custo para cercar o terreno é R$%.2f\n", custo);
    return 0;
}
