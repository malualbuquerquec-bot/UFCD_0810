//// instrução para permitir ultrapassar a mensagem de erro
//// do scanf()
//#define _CRT_SECURE_NO_WARNINGS
//
////importar bilbiotecas para o nosso projeto
//#include <stdio.h>
//#include <stdlib.h>
//
////PASSO 1 - Criar estrutura empregado
//struct Empregado {
//	char nome[50]; 
//	char cargo[50];
//	int idade; 
//	float salario; 
//};
////PASSO 2 - LER INFORMACOES
//void imprime_pessoa(struct Empregado registo) {
//	printf("Nome: %s \n", registo.nome); 
//	printf("Cargo: %s \n", registo.cargo);
//	printf("Idade: %d \n", registo.idade);
//	printf("Salario: %f \n", registo.salario);
//}
//
//void main() {
////declaracao e criacao de um vetor com 3 elementos
//	//baseado na estrutura Empregado
//	struct Empregado registos_empregados[3]; 
//
////Inserir valores na struct empregado
//	for (int i = 0; i < 3; i++) {
//		//Limpa dados do teclado me memoria
//		fflush(stdin);
//
//		//Pede dados para preencher a estrutura registo a registo
//		printf("\nDados do empregado %d: \n", i + 1);
//
//		printf("Nome: ");
//		scanf("%s", registos_empregados[i].nome); 
//
//		printf("Cargo: ");
//		scanf("%s", registos_empregados[i].cargo);
//
//		printf("Idade: ");
//		scanf("%d", &registos_empregados[i].idade);
//
//		printf("Salario: ");
//		scanf("%f", &registos_empregados[i].salario);
//
//	}
//	//Estrutura para ler valores dentro da esturtura empregado
//	for (int i = 0; i < 3; i++) {
//
//		//Mostra msg do registo a percorrer
//		printf("\n\nRegisto do empregado %d \n\n", i + 1);
//
//		//Invoca imprime_pessoa e mostra o mesmo padrao de dados
//
//		imprime_pessoa(registos_empregados[i]); 
//
//	}
//}