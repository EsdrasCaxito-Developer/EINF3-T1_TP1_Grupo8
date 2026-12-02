#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include "contatos.h"

/*
Agenda de contactos. Cada contacto tem nome, telefone e email. Mantém a
lista ordenada por nome e implementa: inserir (sem aceitar nomes repetidos),
pesquisar por nome, remover por nome, listar todos e libertar a lista. Usando
TAD conforme aprendido nas aulas implemente a agenda usando o tipo de
lista que o grupo considerar mais apropriado.
*/

struct c{
	char nome[50], telefone[15], email[50];
	struct c* prox;
};

/*
contatos* inserir(char *nome, char *telefone, char *email, contatos* co){
	contatos* novo = (contatos*) malloc(sizeof(contatos));
	
	if(novo){
		strcpy(novo->nome, nome);
		strcpy(novo->telefone, telefone);
		strcpy(novo->email, email);
		novo->prox = co;
		
		if(co == NULL || co->nome[0] > nome[0]) return novo;
		
		contatos* aux = co;
		
		while(aux->prox && aux->prox->nome[0] < nome[0]){
			if(strcmp(novo->nome, aux->nome) == 0) return co; // Não vai gravar contatos com o mesmo nome
			aux = aux->prox;
		}
		
		novo->prox = aux->prox;
		aux->prox = novo;
		
		return co;
	}
}
*/
contatos* inserir(char *nome, char *telefone, char *email, contatos* co){
	if(co==NULL || co->nome[0] > nome[0]){
		contatos* novo = (contatos*) malloc(sizeof(contatos));
		
		strcpy(novo->nome, nome);
		strcpy(novo->telefone, telefone);
		strcpy(novo->email, email);
		novo->prox = co;
		
		return novo;
	}
	
	co->prox = inserir(nome, telefone, email, co->prox);
	return co;	
}
/*
contatos* pesquisar(contatos* co, char *nome){
	if(co){
		while(co && strcmp(co->nome, nome) != 0) co = co->prox;
	}
	
	return co;
}
*/
contatos* pesquisar(contatos* co, char *nome){
	if(co == NULL) return co;
	else if(strcmp(co->nome, nome) == 0) return co;
	
	pesquisar(co->prox, nome);
}

/*
contatos* remover(contatos* co, char *nome){
	contatos* r = NULL;
	
	if(co){
		if(strcmp(co->nome, nome) == 0){
			r = co;
			co = r->prox;
		}
		else{
			contatos* aux = co;
			
			while(aux->prox && strcmp(aux->prox->nome, nome) != 0) aux = aux->prox;
			
			if(aux->prox){
				r = aux->prox;
				aux->prox = r->prox;
			}
		}
		
		free(r);
		return co;
	}
}
*/
contatos* remover(contatos* co, char *nome){
	contatos* r = NULL;
	
	if(co == NULL) return co;
	else if(strcmp(co->nome, nome) == 0){
		r = co;	
		co = r->prox;
		free(r);
		return co;
	}
	
	co->prox = remover(co->prox, nome);
	return co;
}

contatos* liberar(contatos* co){
	if(co == NULL)	 return co;
	
	liberar(co->prox);
	
	free(co);
	return NULL;
}

void mostrar(contatos* co){
	if(co == NULL) return;
	
	printf("\nNome:     %s", co->nome);
	printf("\nTelefone: %s", co->telefone);
	printf("\nEmail:    %s", co->email);
	printf("\n======================================\n");
	
	mostrar(co->prox);
}

void mostrarContato(contatos* co){
	printf("\nNome:     %s", co->nome);
	printf("\nTelefone: %s", co->telefone);
	printf("\nEmail:    %s", co->email);
	printf("\n======================================\n");
}