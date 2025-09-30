// instrução para permitir ultrapassar a mensagem de erro
// do scanf()
#define _CRT_SECURE_NO_WARNINGS

//importar bilbiotecas para o nosso projeto
#include <stdio.h>
#include <stdlib.h>

//Estruturas
struct Filme {
	int ID;
	char Nome[50];
	char Tipo_Filme[35]; 
	int Duracao;
	int Classificacao;
};
struct Realizador {
	char Nome[25];
	char Produtora[50];
	int Idade;
	float Salario;
};
void Mostra_Filme(struct Filme registo) {
	printf("ID: %d \n", registo.ID);
	printf("Nome: %s \n", registo.Nome);
	printf("Tipo Filme: %s \n", registo.Tipo_Filme);
	printf("Duracao: %d \n", registo.Duracao);
	printf("Classificacao: %d \n", registo.Classificacao);
}

void Mostra_Realizador(struct Realizador registo) {
	printf("Nome: %s \n", registo.Nome);
	printf("Produtora: %s \n", registo.Produtora);
	printf("Idade: %d \n", registo.Idade);
	printf("Salario: %f \n", registo.Salario);
}
void exercicio1() {
		//declaracao de variavel tipo estrutura baseado no animal
		struct Filme registos_filmes[3]; 
	
		//inserir informaçoes com estrutura de repeticao
		for (int i = 0; i < 3; i++) {
	
			printf("Inserir registo %d \n", i +1);
			
			printf("Insira o ID: "); 
			scanf("%d", &registos_filmes[i].ID);
	
			printf("Insira o Nome: ");
			scanf("%s", &registos_filmes[i].Nome);

			printf("Insira o Tipo do Filme: ");
			scanf("%s", &registos_filmes[i].Tipo_Filme);
	
			printf("Insira a Duracao em minutos: ");
			scanf("%d", &registos_filmes[i].Duracao);
	
			printf("Insira a Classificacao de 1 a 10: ");
			scanf("%d", &registos_filmes[i].Classificacao);
		}
		//Ler Informacao da estrutura registos_Filmes
		for (int i = 0; i < 3; i++) {
			Mostra_Filme(registos_filmes[i]); 
	}
	}

void exercicio2() {
	//declaracao de variavel tipo estrutura baseado no veterinario
	struct Realizador registos_realizadores[4];
	//inserir informaçoes com estrutura de repeticao
	for (int i = 0; i < 4; i++) {
	
		printf("Inserir Realizador %d \n", i + 1);

		printf("Insira o Nome: ");
		scanf("%s", &registos_realizadores[i].Nome);

		printf("Insira a Produtora: ");
		scanf("%s", &registos_realizadores[i].Produtora);

		printf("Insira a Idade: ");
		scanf("%d", &registos_realizadores[i].Idade);

		printf("Insira o Salario: ");
		scanf("%f", &registos_realizadores[i].Salario);
	}
	//Ler Informacao da estrutura registos_veterinarios
	for (int i = 0; i < 4; i++) {
		Mostra_Realizador(registos_realizadores[i]);
	}
}

void main() {
	exercicio1(); 
	//exercicio2(); 
}