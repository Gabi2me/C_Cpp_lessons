#include<stdio.h>

/* INICIO */
int main () {
	
/* DECLARAÇÃO DE VARIÁVEL*/
float num1 = 0;
float num2 = 0;
float media = 0;

/* PROCESSAMENTO */
printf("Digite um numero: ");
scanf("%f",&num1);

printf("Digite o segundo numero: ");
scanf("%f",&num2);
	
media = (num1 + num2)/2;

printf("A media entre os numeros:%.2f e %.2f eh igual a %.2f\n",num1, num2, media);

return 0;
}