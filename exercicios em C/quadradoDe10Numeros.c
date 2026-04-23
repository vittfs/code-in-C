#include <stdio.h>

/* Crie um algoritmo que leia dez números e imprima os quadrados desses
números*/

int main() {
   int i, num;   
   printf("Quadrados de 10 números:");
   for (i = 1; i <= 10; i++){
      printf("\nDigite o %dº nº: ",i);	 
      scanf("%d",&num);
      printf("\n%d² = %d",num, num * num);
   }
}