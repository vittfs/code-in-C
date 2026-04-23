#include <stdio.h>
/* 1. Crie um algoritmo que leia um vetor VET de 10 posições
 e escreva-o na tela:*/
int main()
{
   int v[10], i;
   printf("Vetor v, de 10 elementos inteiros");
   for (i = 0; i < 10; i++){
      printf("\nDigite v[%d]: ",i);
      scanf("%d",&v[i]);
   }
   printf("\nVetor de 10 elementos, na tela: \n");
   for (i = 0; i < 10; i++){
      printf("%4d",v[i]);
   }
}