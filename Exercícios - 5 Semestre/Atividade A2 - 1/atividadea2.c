#include <stdio.h>

#Cria a função nó
typedef struct No{
	int valor;
};

#Cria a função funcionário
typedef struct Funcionario{
	int matricula;
	char nome[30];
	char cargo[30];
	float salario;
};

#Cria a função da arvore binaria
typedef struct Arvore{
	#Cria o nó base e os que apontam pra esquerda e direita
	No* base;
	struct No* esquerda; 
	struct No* direita;
};

void menu(int opcao){
	print("Bem-vindo ao prorama de árvore binária\n");
	print("1- Inserir funcionário");
	print("2- Atualizar funcionário")
	print("3- Busca de funcionário")
	print("4- Exibição de funcionário\n")
	print("Digite a opção: ")
}

#Cria uma função que inicia a árvore
void inicia_arvore(Arvore* a){
	#Inicia a base com nulo
	a->base = NULL;
}

int main() {
    printf("Hello World!");

    return 0;
}
