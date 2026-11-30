#include <stdio.h>
#include <stdlib.h>
#include "contatos.h"

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	contatos* co = NULL;
	char nome[50], telefone[15], email[50];
	
	int rs;
	
	do{
		system("cls");
		
		printf("\n=======================\n");
		printf("\n1-Inserir");
		printf("\n2-Remover");
		printf("\n3-Mostrar");
		printf("\n4-Liberar");
		printf("\n5-Sair");	
		printf("\n=======================\n");
		scanf("%d", &rs);
		printf("\n=======================\n");
		
		system("cls");
		
		switch(rs){
			case 1:
				printf("\nInforme o nome:     ");
				scanf("%s", nome);
				printf("Informe o email:    ");
				scanf("%s", email);
				printf("Informe o telefone: ");
				scanf("%s", telefone);
				
				co = inserir(nome, telefone, email, co);
				break;
			case 2:
				printf("\nInforme o nome:     ");
				scanf("%s", nome);
				co = remover(co, nome);
				break;
			case 3:
				if(co){
					mostrar(co);
				}
				else printf("\nLista Vazia");
				break;
			case 4:
				co = liberar(co);
				break;
		}
		printf("\n\n");
		system("pause");
	}while(rs != 5);
	
	return 0;
}