#include <stdio.h>

int main() {
    float num_1, num_2;
    printf("Digite dois números: ");
    scanf("%f %f", &num_1, &num_2);

    if (num_1> num_2)
        printf("O maior número é %.2f\n", num_1);
    else if (num_1 > num_2)
        printf("O maior número é %.2f\n", num_2);
    else
        printf("Os números são iguais.\n");

    return 0;
}
