#include <stdio.h>
#include <math.h>

/* Crie um algoritmo para ler os comprimentos dos três lados de um 
triângulo (L1, L2, L3) e calcular a area do triângulo de acordo com a formula.*/

int main()
{
   float a, b, c, p, area;
   printf("Área de um possível triângulo");
   printf("\nDigite o valor do 1º lado: ");
   scanf("%f",&a);
   printf("\nDigite o valor do 2º lado: ");
   scanf("%f",&b);
   printf("\nDigite o valor do 3º lado: ");
   scanf("%f",&c);
   p = (a + b + c) / 2;
   area = sqrt(p * (p - a) * (p - b) * (p - c)); 
   printf("\nÁrea do Triângulo é de: %.2f",area);
}