//// instrução para permitir ultrapassar a mensagem de erro
//// do scanf()
//#define _CRT_SECURE_NO_WARNINGS
//
////importar bilbiotecas para o nosso projeto
//#include <stdio.h>
//#include <stdlib.h>
//
//void exercicio1() {
//	//ex2 ficha1
////declaracao de um vetor com 5
//	int lista[4];
//
//	//estrutura de repeticao automatica FOR
//	//para automatizar o processo da obtencao da informacao
//	//Parametro 1: valor minimo a processar
//	//Parametro 2: condicao maxima que pode atingir
//	//Parametro 3: incrementar +1 de cada vez que repetir a estrutura de repeticao
//
//	for (int i = 0; i < 4; i++) {
//		//mostrar a mensagem do indice que esta a percorrer atualmente
//		printf("Valor do indice %d: ", i);
//		//ler o valor do teclado e colocar no indice do vetor atual
//		scanf("%d", &lista[i]);
//	}
//
//	//como ler o vetor e mostrar os valores dos indices
//	for (int i = 0; i < 4; i++) {
//		printf("Valor do indice %d: %d \n", i, lista[i]);
//	}
//}
//void exercicio2() {
//	//ex3 ficha1
//	//criacao do vetor decimais com 6 elementos
//	int numeros[5];
//
//	//declaracao de variaveis
//	int pares = 0;
//	int impares = 0;
//
//	//estrutura de repeticao FOR para pedir os valores decimais
//	for (int i = 0; i < 5; i++) {
//		printf("Valor do indice %d: ", i);
//		//pedir o valor decimal ao utilizador para armazenar no vetor
//		scanf("%d", &numeros[i]);
//	}
//
//	//estrutura de repeticao para ler os valores do vetor
//	for (int i = 0; i < 5; i++) {
//		//estrutura de decisao dupla para avaliar se o valor que 
//		//estiver a percorrer é positivou ou é negativo
//		if (numeros[i] % 2 == 0) {  // resto da divisão por 2
//			pares++; 
//		}
//		else {
//			impares++; 
//		}
//	}
//
//	//mostrar quantos pares e impares detetou
//	printf("Numero de pares: %d e impares: %d \n", pares, impares);
//
//}
//
//void exercicio3() {
//	//declaracao do vetor com 6 elementos
//	int numeros[6];
//	int procurar = 0;
//	int encontrar = 0;
//
//	//estrutura de repeticao FOR para inserir valores no vetor
//	for (int i = 0; i < 6; i++) {
//		printf("Insira o valor do vetor %d: ", i);
//		scanf("%d", &numeros[i]);
//	}
//	// Perguntar qual número procurar
//	printf("\nDigite o numero que deseja procurar: ");
//	scanf("%d", &procurar);
//
//	// Procurar no vetor
//	for (int i = 0; i < 6; i++) {
//		if (numeros[i] == procurar) {
//			printf("Numero %d encontrado no indice %d\n", procurar, i);
//			encontrar = 1;
//		}
//	}
//
//	if (!encontrar) {
//		printf("Numero %d nao foi encontrado no vetor.\n", procurar);
//	}
//}
//
//void main() {
//	//exercicio1(); 
//	//exercicio2();
//    //exercicio3();
//
//
//
//}