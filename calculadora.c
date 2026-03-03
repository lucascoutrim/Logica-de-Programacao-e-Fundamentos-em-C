#include <stdio.h>
#include <stdlib.h>
#include <math.h>

soma (int a, int b, int result){
    printf("digite o valor 1: ");
    scanf("%d", &a);
    printf("digite o valor 2: ");
    scanf("%d", &b);
        result= a + b;
    printf("O valor da soma eh: %d\n\n", result);

}

sub (int a, int b, int result){
     printf("digite o valor 1: ");
     scanf("%d", &a);
     printf("digite o valor 2: ");
     scanf("%d", &b);
        result= a - b;
     printf("O valor da subtracao eh: %d\n\n", result);

}

mult (int a, int b, int result){
     printf("digite o primeiro valor a ser multiplicado: ");
     scanf("%d", &a);
     printf("digite o segundo valor a ser multiplicado: ");
     scanf("%d", &b);
        result= a * b;
     printf("O valor da multiplicacao eh: %d\n\n", result);

}

divisao (int a, int b, int result){

    printf("digite o primeiro valor a ser dividido: ");
    scanf("%d", &a);
    printf("digite o segundo valor a ser dividido: ");
    scanf("%d", &b);
        result= a / b;
    printf("O valor da divisao eh: %d\n\n", result);
}

raiz (int a, int b, int result){

    printf("digite o valor a se saber a raiz quadrada: ");
    scanf("%d", &a);
        result= sqrt(a);
    printf("O valor da raiz eh: %d\n\n", result);

}

pot (int a, int result){

    printf("digite o valor: ");
    scanf("%d", &a);
        result= a * a;
    printf("O valor elevado ao quadrado eh: %d\n\n", result);

}

int main (void){

    int operacao;
    int a, b, result;
    do{
        printf("(1)-Adicao \n");
        printf("(2)-Subtracao \n");
        printf("(3)-Multiplicacao \n");
        printf("(4)-Divisao \n");
        printf("(5)-Raiz quadrada \n");
        printf("(6)-Elevado ao quadrado \n");
        printf("(7)-Sair \n");

        //Escolha o tipo de operação
        printf("Escolha o tipo de operacao para ser resolvida\n");
        scanf("%d", &operacao);

        switch (operacao){

        case 1:
           soma(a, b, result);
        break;

        case 2:
            sub(a, b, result);
        break;

        case 3:
            mult(a, b, result);
        break;

        case 4:
             divisao(a, b, result);
        break;

        case 5:
            raiz(a, b, result);
        break;

        case 6:
            pot(a, result);
        break;

        default: printf(" \n valor invalido \n");
                 printf("digite outro valor \n\n");

}
    }while(operacao != 0);
return 0;
}
