#include <stdio.h>

/* Crie um algoritmo que imprima todos os números de 1 até 200 
e imprima a soma deles.*/

int main() {
   int i, soma = 0;   
   printf("Números de 1 a 200 e sua soma:");
   for (i = 1; i <= 200; i++){
      printf("\n%d",i);
      soma += i;//soma = soma + i;
   }
   printf("\nA soma de 1 a 200, vale: %d",soma);
}