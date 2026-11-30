# 📇 Agenda de Contactos - Estrutura de Dados I

**1.º Trabalho Prático** | **Turma:** EINFT1 | **Grupo:** 8  
**Tema:** Prática de Listas Ligadas e Tipos Abstratos de Dados (TAD)  
**Data de Entrega:** 05/12/2026 | **Cotação:** 3 Valores

---

## 📋 Sobre o Projeto

Este projeto consiste na implementação de uma **Agenda de Contactos** em linguagem C, desenvolvida no âmbito da unidade curricular de **Estrutura de Dados I**. 

O sistema utiliza um **Tipo Abstrato de Dados (TAD)** baseado numa **Lista Ligada Ordenada** para armazenar e gerir contactos de forma dinâmica, garantindo que os registos se mantêm sempre ordenados alfabeticamente pelo nome.

### 🎯 Objetivos
* Aplicar conceitos de alocação dinâmica de memória e ponteiros.
* Implementar e manipular listas ligadas.
* Separar a interface e implementação do TAD da lógica da aplicação principal (modularização).

---

## ⚙️ Funcionalidades Implementadas

Cada contacto armazenado na agenda contém os seguintes campos:
* **Nome** (chave única de ordenação e pesquisa)
* **Telefone**
* **Email**

As operações suportadas pelo TAD da Agenda são:
1. **Inserir Contacto:** Adiciona um novo contacto mantendo a ordem alfabética por nome. *Nota: Não permite a inserção de nomes duplicados.*
2. **Pesquisar Contacto:** Procura e exibe os dados de um contacto específico através do nome.
3. **Remover Contacto:** Elimina um contacto da lista a partir do seu nome, libertando a respetiva memória.
4. **Listar Todos:** Apresenta todos os contactos registados na agenda por ordem alfabética.
5. **Libertar Lista:** Desaloca toda a memória ocupada pela lista antes de encerrar o programa (prevenção de *memory leaks*).

---

## 📁 Estrutura do Repositório / Pasta

O projeto segue a organização modular exigida, separando a definição do TAD do programa de testes/execução:

```text
EINFT1_TP1_Grupo8/
├── agenda.h      # Ficheiro de cabeçalho (assinaturas das funções e estruturas do TAD)
├── agenda.c      # Implementação das operações da lista ligada
├── main.c        # Programa principal para testar e interagir com o TAD
└── README.md     # Documentação do projeto
```

*(Nota: Ajuste os nomes dos ficheiros `.h` e `.c` acima caso o grupo tenha adotado outra nomenclatura).*

---

## 🖼️ Imagens
<img src="./imgs/Captura de Tela (318).png">
<br>
<img src="./imgs/Captura de Tela (319).png">
<br>
<img src="./imgs/Captura de Tela (320).png">
<br>
<img src="./imgs/Captura de Tela (321).png">

---

## 👥 Autores (Grupo 8)

* **Elemento 1:** Florença K. Vipanda - 20252057
* **Elemento 2:** Finéias Mahinge - [Número de Estudante]
* **Elemento 3:** Esdras Domingos - 20252666

---

## 📌 Regras de Submissão Cumpridas
* [x] Separação entre a implementação do TAD e o programa principal.
* [x] Ficheiros organizados na pasta `EINFT1_TP1_Grupo8`.
* [x] Submissão via Google Classroom (formato `.zip`) ou GitHub dentro do prazo estipulado (05/12/2026).
