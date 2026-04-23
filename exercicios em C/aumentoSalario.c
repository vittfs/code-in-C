#include <stdio.h>

/* Uma empresa resolve dar um aumento de 30% aos funcionários que recebem
um salário inferior a R$2.500,00 e 20% a quem ganha mais que R$2.500,00.
Implemente um algoritmo que receba como dado de entrada o salário de um
funcionário e imprima o valor do salário reajustado.*/

int main()
{
   float sal_inicial, sal_final, reajuste;
   printf("Reajuste Salarial");
   printf("\nDigite o salário inicial, em R$: ");
   scanf("%f",&sal_inicial);
   if (sal_inicial <= 2500) { reajuste = 0.30*sal_inicial; }
   else { reajuste = 0.20*sal_inicial; }
   sal_final = sal_inicial + reajuste;
   printf("\nReajuste = R$ %.2f",reajuste); 
   printf("\nSal. Final = R$ %.2f",sal_final); 
}