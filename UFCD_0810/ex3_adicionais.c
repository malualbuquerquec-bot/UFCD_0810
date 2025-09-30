//// instrução para permitir ultrapassar a mensagem de erro
//// do scanf()
//#define _CRT_SECURE_NO_WARNINGS
//
////importar bilbiotecas para o nosso projeto
//#include <stdio.h>
//#include <stdlib.h>
//
//struct Animal {
//	int ID; 
//	char Nome[25];
//	int Idade; 
//	float Peso;
//};
//
//struct Veterinario {
//	int ID;
//	char Nome[25];
//	int Idade;
//	char Cidade[25];
//};
//
//void Mostra_Animal(struct Animal registo) {
//	printf("ID: %d \n", registo.ID);
//	printf("Nome: %s \n", registo.Nome);
//	printf("Idade: %d \n", registo.Idade);
//	printf("Peso: %f \n", registo.Peso);
//}
//
//void Mostra_Veterinario(struct Veterinario registo) {
//	printf("ID: %d \n", registo.ID);
//	printf("Nome: %s \n", registo.Nome);
//	printf("Idade: %d \n", registo.Idade);
//	printf("Cidade: %s \n", registo.Cidade);
//}
//
//void exercicio1() {
//	//declaracao de variavel tipo estrutura baseado no animal
//	struct Animal registos_animais[3]; 
//
//	//inserir informaçoes com estrutura de repeticao
//	for (int i = 0; i < 3; i++) {
//		/*int id = 0, idade = 0;
//		float peso = 0;
//		char nome[25];*/
//
//		printf("Inserir registo %d \n", i +1);
//		
//		printf("Insira o ID: "); 
//		scanf("%d", &registos_animais[i].ID);
//
//		printf("Insira o Nome: ");
//		scanf("%s", &registos_animais[i].Nome);
//
//		printf("Insira a Idade: ");
//		scanf("%d", &registos_animais[i].Idade);
//
//		printf("Insira o Peso: ");
//		scanf("%f", &registos_animais[i].Peso);
//	}
//	//Ler Informacao da estrutura registos_animai
//	for (int i = 0; i < 3; i++) {
//		Mostra_Animal(registos_animais[i]); 
//}
//}
//void exercicio2() {
//	//declaracao de variavel tipo estrutura baseado no veterinario
//	struct Veterinario registos_veterinarios[3];
//	//inserir informaçoes com estrutura de repeticao
//	for (int i = 0; i < 3; i++) {
//	
//		printf("Inserir Veterinario %d \n", i + 1);
//
//		printf("Insira o ID: ");
//		scanf("%d", &registos_veterinarios[i].ID);
//
//		printf("Insira o Nome: ");
//		scanf("%s", &registos_veterinarios[i].Nome);
//
//		printf("Insira a Idade: ");
//		scanf("%d", &registos_veterinarios[i].Idade);
//
//		printf("Insira a Cidade: ");
//		scanf("%s", &registos_veterinarios[i].Cidade);
//	}
//	//Ler Informacao da estrutura registos_veterinarios
//	for (int i = 0; i < 3; i++) {
//		Mostra_Veterinario(registos_veterinarios[i]);
//	}
//}
//void main() {
//	//exercicio1(); 
//	exercicio2();
//
//}