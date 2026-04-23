#include <stdio.h>

/* Escreva um algoritmo para determinar se um numero A é divisível por
outro número B. Esses valores devem ser fornecidos pelo usuário. Se B for 
zero(0), o algoritmo deve retornar uma mensagem, dizendo que não é possível 
haver divisão por zero!*/
int main()
{
   int a, b;
   printf("Divisibilidade entre 2 números inteiros");
   printf("\nDigite o 1º número: ");
   scanf("%d",&a);
   printf("\nDigite o 2º número: ");
   scanf("%d",&b);
   if (b == 0) { printf("\nNão existe divisão por zero!"); }
   else{
      if (a % b == 0) { printf("\n%d é divisível por %d",a,b); }
      else { printf("\n%d NÃO é divisível por %d",a,b); }
   }
}