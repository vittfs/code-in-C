#include <stdio.h>
#include <math.h>

/*Crie um algoritmo que leia o raio e a altura de um cilindro e que calcule
e escreva o seu volume e sua area. */

int main() {
    float r, altura, area, vol;
    printf("Área e volume de um cilindro");
    printf("\nDigite o valor do raio do cilindro, em cm:");
    scanf("%f",&r);
    printf("\nDigite a altura do cilindro, em cm:");
    scanf("%f",&altura);
    area = 2 * 3.14 * r * (altura + r);   
    vol = 3.14 * pow(r,2) * altura;
    printf("\nÁrea do cilindro: %.1f cm²",area);
    printf("\nVolume do cilindro: %.1f cm³",vol);
}