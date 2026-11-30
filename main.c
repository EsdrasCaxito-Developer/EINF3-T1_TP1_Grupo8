#include <stdio.h>
#include <stdlib.h>
#include "contatos.h"

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	contatos *co = NULL, *contato = NULL;
	char nome[50], telefone[15], email[50];
	
	int rs;
	
	do{
		system("cls");
		
		printf("\n=======================\n");
		printf("\n1-Inserir");
		printf("\n2-Remover");
		printf("\n3-Pesquisar contato");
		printf("\n4-Mostrar");
		printf("\n5-Liberar");
		printf("\n6-Sair");	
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
				printf("\nInforme o nome:     ");
				scanf("%s", nome);
				contato = pesquisar(co, nome);
				
				if(contato) mostrarContato(contato);
				else printf("\nNao encontrado");
				break;
			case 4:
				if(co){
					mostrar(co);
				}
				else printf("\nLista Vazia");
				break;
			case 5:
				co = liberar(co);
				break;
		}
		printf("\n\n");
		system("pause");
	}while(rs != 6);
	
	return 0;
}