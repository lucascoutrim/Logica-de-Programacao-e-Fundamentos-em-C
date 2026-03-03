#include <stdio.h>
#include <stdlib.h>
    int main (void){
        int a,b,n, soma;
printf ("Digite um valor correspondente:\n");
scanf("%d",&n);
a=1;
b=1;
if(n==1){
    printf("%d ;",a);
}
else{
for(int i=0;i<n;i++){
    soma=a+b;
    printf("%d ;",soma);
    a=b;
    b=soma;
   }
}
return 0;
}
