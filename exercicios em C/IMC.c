#include <stdio.h>
#include <math.h>

/* Construa um algoritmo para determinar se o indivíduo esta com o peso
 favorável. Essa situação é determinada através do IMC (índice de peso Massa 
 Corpórea), que é definida como sendo a relação entre o peso(PESO) e o quadrado
 da altura(ALTURA) do indivíduo. */
 
int main()
{
   float peso, altura, imc;
   printf("IMC - Índice de Massa Corpórea");
   printf("\nDigite o peso da pessoa, em kg: ");
   scanf("%f",&peso);
   printf("\nDigite a altura da pessoa, em m: ");
   scanf("%f",&altura);
   imc = peso / pow(altura,2);
   if (imc < 20) { printf("\nIMC = %.2f - Abaixo do Peso",imc);}
   else if(imc <= 25){ printf("\nIMC = %.2f - Peso Normal",imc);}
        else if(imc <= 30){ printf("\nIMC = %.2f - SobrePeso",imc);}
             else if(imc <= 40){ printf("\nIMC = %.2f - Obeso",imc);}
                  else{ printf("\nIMC = %.2f - Obeso Mórbido",imc);}
}