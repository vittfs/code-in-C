#include <stdio.h>

/* Crie um algoritmo que leia um número não inteiro e calcule a soma S.*/

int main() {
   float n, s = 0, i;   
   printf("Soma de Frações:");
   printf("\nDigite o nº de frações a calcular: ");
   scanf("%f",&n);
   for (i = 1; i <= n; i++){
      s += 1/i; //s = s + 1 / i;
   }
   printf("\nA soma de frações vale: %.4f",s);
}