#include <stdio.h>

/* Crie um algoritmo que imprima na tela os números multiplos de 5,
de 1 a 600:*/

int main() {
   int i;   
   printf("Números entre 1 e 600, múltiplos de 5:");
   // i += 5 equivale a i = i + 5;
   for (i = 5; i <= 600; i+=5){
      printf("\n%d",i);  
   }
}