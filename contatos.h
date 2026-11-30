/*
Agenda de contactos. Cada contacto tem nome, telefone e email. Mantém a
lista ordenada por nome e implementa: inserir (sem aceitar nomes repetidos),
pesquisar por nome, remover por nome, listar todos e libertar a lista. Usando
TAD conforme aprendido nas aulas implemente a agenda usando o tipo de
lista que o grupo considerar mais apropriado.
*/

typedef struct c contatos;

contatos* inserir(char *nome, char *telefone, char *email, contatos* co);
contatos* pesquisar(contatos* co, char *nome);
contatos* remover(contatos* co, char *nome);
contatos* liberar(contatos* co);

void mostrar(contatos* co);
void mostrarContato(contatos* co);