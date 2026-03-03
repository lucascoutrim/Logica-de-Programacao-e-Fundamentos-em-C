#include <stdio.h>
#include <stdlib.h>

int soma (int a,int b){
return (a+b);
}

int mult (int a,int b){
return (a*b);
}

int divisao (int a,int b){
return (a/b);
}

int main (void){

int a,b,resultado;

   a=2;
   b=10;

    resultado = soma(a,b);
    resultado = mult(resultado,b);
    resultado = soma(resultado,a);
    resultado = divisao(resultado,a);

    printf ("%d",resultado);

  return 0;
}
