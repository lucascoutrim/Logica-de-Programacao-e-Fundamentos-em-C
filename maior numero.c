#include <stdio.h>
#include <stdlib.h>

int main(){
    int numero;

    printf("Digite o valor do numero \n");
    scanf("%d",&numero);

    switch(numero % 2){
    case 0:
         printf ("\n o numero eh par_____1 \n\n");
         break;
      default :
         printf ("\n o numero eh impar_____0\n\n");
         break;
}

    return 0;
}
