#include <stdio.h>
int main()
{
   int num;
   printf("Par ou ímpar?");
   printf("\nDigite um nº inteiro positivo: ");
   scanf("%d",&num);
   if (num % 2 == 0) { printf("\n%d eh PAR!",num); }
   else { printf("\n%d eh ÍMPAR!",num); }
}