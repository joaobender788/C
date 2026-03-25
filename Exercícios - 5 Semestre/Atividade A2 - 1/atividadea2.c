#include <stdio.h>

//Cria a função funcionário
typedef struct Funcionario{
	int matricula;
	char nome[30];
	char cargo[30];
	float salario;
}Funcionario;


//Cria a função nó que armazena os dados da árvore
typedef struct No{
	Funcionario dado;
	struct No* esquerda;
	struct No* direita;
}No;

void menu(int opcao){
	printf("Bem-vindo ao prorama de árvore binária\n");
	printf("1- Inserir funcionário");
	printf("2- Atualizar funcionário");
	printf("3- Busca de funcionário");
	printf("4- Exibição de funcionário\n");
	printf("Digite a opção: ");
	scanf("%f", &opcao)
	return opcao
}

//Cria uma função que inicia a árvore
void inicia_arvore(Arvore* a){
	//Inicia a base com nulo
	a->base = NULL;
}

int main() {
    printf("Hello World!");

    return 0;
}
