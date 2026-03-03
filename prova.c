#include <stdio.h>
#include <stdlib.h>

char nome [30];
int idade;

void le_nome () {
    printf ("digite seu nome:");
    scanf  ("%s",nome);
}

void le_idade ( ){
    printf ("digite seu idade:");
    scanf("%d",&idade);
}

void exibe_dados( ){
    printf ("\n");
    printf ("nome:%s\n", nome);
    printf ("idade: %d\n",idade);
    printf("\n");
}

int main( ){
    le_nome( );
    le_idade( );
    exibe_dados();
    return 0;
}
