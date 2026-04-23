#include <stdio.h>

/* Crie um algoritmo que escreva na tela os números inteiros de 1 a 100.*/
int main() {
   int i = 1;
   printf("Números entre 1 e 100:");
   while (i <= 100){
       printf("\n%d",i);
       i++;//i = i + 1;
   }
}