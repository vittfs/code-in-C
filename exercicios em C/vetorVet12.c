#include <stdio.h>

/* Crie um algoritmo que leia um vetor VET de 12 posições, de inteiros
e escreva o vetor, com uma mensagem, "é oar" ou "é impar". */

int main()
{
   int v[12], i;
   printf("Vetor v, de 12 inteiros - PAR ou ÍMPAR?");
   for (i = 0; i < 12; i++){
      printf("\nDigite v[%d]: ",i);
      scanf("%d",&v[i]);
   }
   printf("\nVetor de 12 elementos - PAR ou ÍMPAR? \n");
   for (i = 0; i < 12; i++){
       if (v[i] % 2 == 0){ printf("\n%d - PAR",v[i]); } 
       else { printf("\n%d - ÍMPAR",v[i]); } 
   }
}