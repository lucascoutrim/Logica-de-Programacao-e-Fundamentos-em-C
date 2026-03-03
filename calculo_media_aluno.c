#include <stdio.h>
#include <stdlib.h>

int main(){

    float n1, n2, n3, n4, n5, md1, md2;

    printf("Entre com a nota N1:\n");
    scanf("%f", &n1);

    printf("Entre com a nota N2:\n");
    scanf("%f", &n2);

    printf("Entre com a nota N3:\n");
    scanf("%f", &n3);

    printf("Entre com a nota N4:\n");
    scanf("%f", &n4);

    md1 = (n1 + n2 + n3 + n4) / 4;

    if (md1 >= 7) {
        printf("Aprovado, sua media: %.2f\n", md1);
    } else {
        printf("Entre com a nota da recuperacao:\n");
        scanf("%f", &n5);

        md2 = (md1 + n5) / 2;

        if (md2 >= 5) {
            printf("Aprovado em exame, sua media: %.2f\n", md2);
        } else {
            printf("Reprovado, sua media: %.2f\n", md2);
        }
    }

    return 0;
}