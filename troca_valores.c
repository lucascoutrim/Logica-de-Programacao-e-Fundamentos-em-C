#include <stdio.h>
#include <stdlib.h>

var(int *z, int *y){

int aux;
aux = *z;
*z = *y;
*y = aux;

}


int main(void){
    int a, b;
    printf("Entre com 1 valor:");
    scanf("%d", &a);
    printf("Entre com 2 valor:");
    scanf("%d", &b);

    var(&a, &b);
    printf("\n O valor A eh:%d\n", a);
    printf("O valor B eh:%d", b);

    return 0;
}
