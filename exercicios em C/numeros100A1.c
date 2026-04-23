#include <stdio.h>

/* Crie um algoritmo que escreva na tela os números inteiros de 100 a 1.*/

int main() {
   int i;   
   printf("Números entre 100 e 1:");
   // i-- equivale a i = i - 1;
   for (i = 100; i >= 1; i--){
      printf("\n%d",i);  
   }
}