#include <stdio.h>
#include <stdlib.h>
 /* Este algoritmo é um menu de ações no sistema operacional Windows.*/
 
/*INICIO DO ALGORITMO*/
int main() {
 
	/*DECLARAÇÃO DE VARIÁVEIS*/
	int resp = 0;
	
	/*PROCESSMENTO*/
	do {
		/*TESTANDO A OPCAO ESCOLHIDA PELO USUARIO*/
		switch (resp) {
	 		case 1: 
	 			system("dir");
	 			system("pause");
	 			system("cls");
	 			break;
	 			
	 		case 2:
	 			system("tracert google.com");
	 			system("pause");
	 			system("cls");
	 			break;
	 			
	 		case 3:
	 			system("ipconfig /all | find \"IPv4\"");
	 			system("pause");
	 			system("cls");
	 			break;
	 			
	 		case 4:
	 			system("date");
				 system("pause");
				 system("cls");
				 break;
				 
			case 5:
				system("ping 127.0.0.1");
				system("pause");
				system("cls");
				break;
				  		
	 		default:
	 			system("cls");
			 	printf("Escolha uma das opcoes abaixo (1-6):\r\n");
				break; 	 	
		}

		/*AQUI ELE IMPRIME NA TELA O MENU*/
		printf("MENU CONSOLE E REGISTRO\r\n");
		
		printf("1.dir\r\n");
		printf("2.tracert google.com\r\n");
		printf ("3.ipconfig\r\n");
		printf("4.Date\r\n");
		printf("5.ping\r\n");
		printf("6.Sair\r\n");
		
		printf("Escolha uma das opcoes\r\n: ");
		scanf("%d",&resp);
		

	} while (resp != 6); 
	
	return 0;

}
