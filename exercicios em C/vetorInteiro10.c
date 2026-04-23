#include <stdio.h>

/* Crie um algoritmo que leia um vetor inteiro de 10 posições,
e mostre na tela:

- O vetor impresso 
- Imprima os elementos pares do vetor.*/

int main()
{
   int v[10], i, contpar = 0;
   printf("Vetor v, de 10 inteiros");
   for (i = 0; i < 10; i++){
      printf("\nDigite v[%d]: ",i);
      scanf("%d",&v[i]);
      if (v[i] % 2 == 0) { contpar++; }
   }
   printf("\nVetor de 10 elementos na tela \n");
   for (i = 0; i < 10; i++){
       printf("%4d",v[i]);      
   }   
   if (contpar > 0) {
      printf("\nNúmeros pares do vetor:\n");
      for (i = 0; i < 10; i++){
          if (v[i] % 2 == 0) { printf("%4d",v[i]); }
      }
   }
   else { printf("\nNão foram digitados números pares!!!"); }
}