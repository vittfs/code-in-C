#include <stdio.h>
/* Faça um algoritmo que leia a idade de uma pesso expressas em anos,
meses e dias e mostre-a, expressa apenas em dias.*/

int main()
{
   int a, m, d, total;
   printf("Total de dias de uma quantidade de tempo");
   printf("\nDigite a quantidade de anos : ");
   scanf("%d",&a);
   printf("\nDigite a quantidade de meses : ");
   scanf("%d",&m);
   printf("\nDigite a quantidade de dias : ");
   scanf("%d",&d);
   total = 365 * a + 30 * m + d; 
   printf("\nTemos um total de %d dias", total);
}