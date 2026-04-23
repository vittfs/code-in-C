#include <stdio.h>

/* A prefeitura de Guarulhos abriu uma linha de crédito para os funcionários
estatutários.
O valor máximo da prestação não poderá ultrapassar 30% do salário bruto.
Crie um algoritmo que permita entrar com o salário bruto e o valor da prestação,
e informar se o empréstimo pode ou não ser concedido.*/

int main()
{
   float sal, prest;
   printf("Prestação de Empréstimo");
   printf("\nDigite seu salário bruto, em R$: ");
   scanf("%f",&sal);
   printf("\nDigite o valor da prestação que deseja pagar: ");
   scanf("%f",&prest);
   if (prest <= 0.30 * sal) { printf("\nEmpréstimo Aprovado!!"); }
   else {
      printf("\nEmpréstimo Recusado!");
      printf("\nA prestação máxima possível é R$%.2f",0.30 * sal);
   }
}