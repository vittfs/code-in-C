#include <stdio.h>

/* Crie um agoritmo que leia um número positivo e calcule o fatorial 
desse número. */

int main() {
   int n, i, fat = 1;   
   printf("Fatorial de um nº positivo");
   printf("\nDigite um nº positivo: ");
   scanf("%d",&n);
   for (i = 1; i <= n; i++){
      fat *= i;//fat = fat * i;
   }
   printf("\n%d! = %d",n,fat);
}