#include <stdio.h> 
/* Este programa pede ao usuario que input dois números para que ele diga qual entre eles é o menor.*/
/* INCIO */
int main () {
	
/* DECLARAÇÃO DE VARIÁVEIS */
int num1 = 0;
int num2 = 0;

/* PROCESSAMENTO */

/*Print= escreva*/
printf("Digite um numero: ");

/*"Scanf"= leia*/
     /*%d= vai receber o valor de num1.*/
        /* &= aponta pra o endereço de memória da variável.*/
scanf("%d",&num1);

printf("Digite o seugundo numero: ");
scanf("%d",&num2); 

/* Verifica se a afirmação é verdadeira ou falsa.*/
if (num1 == num2) {
	printf("Ambos os numeros contem o mesmo valor.");

/*O elese é o SENÃO do se (if).*/
} else if (num1 < num2){              /*"\n"= a pular linha*/
	printf("Este eh o menor numero: %d\n",num1);
}else{
	printf("Este eh o menor numero: %d\n",num2);
}

return 0;
} 