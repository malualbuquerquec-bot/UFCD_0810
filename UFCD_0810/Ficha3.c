// instrução para permitir ultrapassar a mensagem de erro
// do scanf()
//#define _CRT_SECURE_NO_WARNINGS
//
//importar bilbiotecas para o nosso projeto
//#include <stdio.h>
//#include <stdlib.h>


//exercicio 1 - criar estruturas
//struct Carro {
//	char marca[25]; 
//	char modelo[25];
//	char cor[25];
//};
//struct Produto {
//	int ID; 
//	char nome[25];
//	float preco; 
//};
//
//void main() {
//	//variaveis baseadas em estruturas 
//	//e cada uma tem de ter pelo menos a possibilidade de armazenar 3 registos
//	struct Carro registos_carros[3];
//	struct Produto registos_produtos[3];
//
//	//
//	//Inserir 3 registos de carros com uma estrutura de repeticao FOR
//	for (int i = 0; i < 3; i++) {
//		printf("Inserir o registo %d \n", i);
//
//		printf("Insira o nome do carro: ");
//		scanf("%s", registos_carros[i].marca);
//
//		printf("Insira o modelo do carro: ");
//		scanf("%s", registos_carros[i].modelo);
//
//		printf("Insira a cor do carro: ");
//		scanf("%s", registos_carros[i].cor);
//
//	}
//	//for para ler informacao
//	for (int i = 0; i < 3; i++) {
//		printf("***Registo %d ***\n", i);
//
//		printf("Marca: %s \n", registos_carros[i].marca);
//		printf("Modelo: %s \n", registos_carros[i].modelo);
//		printf("Cor: %s \n", registos_carros[i].cor);
//	}
//	Ex para armazenar produtos
//	for (int i = 0; i < 3; i++) {
//		printf("Inserir o Registo %d \n", i);
//
//		printf("Insira o ID do produto: ");
//		scanf("%d", &registos_produtos[i].ID);
//
//		printf("Insira o nome do produto: ");
//		scanf("%s", registos_produtos[i].nome);
//
//		printf("Insira o preco do produto: ");
//		scanf("%f", &registos_produtos[i].preco);
//	}
//	//repeticao para ler a informacao
//	for (int i = 0; i < 3; i++) {
//		printf("***Registo %d ***\n", i);
//
//		printf("ID: %d \n", registos_produtos[i].ID);
//		printf("Nome: %s \n", registos_produtos[i].nome);
//		printf("Preco: %f \n", registos_produtos[i].preco);
//
//	}
//}