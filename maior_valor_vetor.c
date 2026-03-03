#include <stdio.h>
#include <stdlib.h>

int main(void){

    int vetor[10] = {11, 12, 14, 5, 7, 123, 200, 1, 3, 0};
    int y;
    int aux = vetor[0];

    for (y = 0; y < 10; y++){
        printf("\n%d", vetor[y]);

        if (vetor[y] > aux){
            aux = vetor[y];
        }
    }

    printf("\nO maior numero eh %d\n", aux);

    return 0;
}