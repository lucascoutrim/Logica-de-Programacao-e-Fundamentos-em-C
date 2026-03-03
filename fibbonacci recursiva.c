#include <stdio.h>
#include <stdlib.h>

int fib(int n) {
  int resultado;

  if (n == 1 || n == 2){
    return(1);
  }

  resultado = fib(n-1) + fib(n-2);
  return(resultado);
}
int main() {
  int n,i;

  printf("Digite um numero:");
  scanf("%d", &n);

  for (i = 1; i <= n; i++) {
    printf("%d ", fib(i));
  }
  return(0);
}
