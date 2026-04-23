#include <stdio.h>
#include <math.h>

/* Crie um algoritmo que leia as coordenadas de dois pontos A(Xa e Ya) 
e B(Xb e Yb) e calcule a distância entre esses dois pontos.*/
int main()
{
   float xA, yA, xB, yB, dist;
   printf("Distância entre dois pontos A e B");
   printf("\nDigite o valor da abcissa de A(xA) : ");
   scanf("%f",&xA);
   printf("\nDigite o valor da ordenada de A(yA): ");
   scanf("%f",&yA);
   printf("\nDigite o valor da abcissa de B(xB) : ");
   scanf("%f",&xB);
   printf("\nDigite o valor da ordenada de B(yB): ");
   scanf("%f",&yB);
   dist = sqrt(pow(xB - xA, 2) + pow(yB - yA, 2)); 
   printf("\nDistância entre A e B: %.2f",dist);
}