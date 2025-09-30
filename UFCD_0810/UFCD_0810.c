//// instrução para permitir ultrapassar a mensagem de erro
//// do scanf()
//#define _CRT_SECURE_NO_WARNINGS
//
////importar bilbiotecas para o nosso projeto
//#include <stdio.h>
//#include <stdlib.h>
//
//void exercicio1() {
//	//Declaracao do vetor com 5 elementos
//	int numeros[5];
//
//	//colocar os valores dentro do vetor (de forma manual)
//	numeros[0] = 12;
//	numeros[1] = 21;
//	numeros[2] = 7;
//	numeros[3] = 9;
//	numeros[4] = 31;
//
//	//mostrar os valores dentro do vetor (forma manual)
//	printf("Valor do indice 0: %d \n", numeros[0]);
//	printf("Valor do indice 1: %d \n", numeros[1]);
//	printf("Valor do indice 2: %d \n", numeros[2]);
//	printf("Valor do indice 3: %d \n", numeros[3]);
//	printf("Valor do indice 4: %d \n", numeros[4]);
//}
//
//void exercicio2() {
//	//declaracao de um vetor com 5
//	int lista[5];
//
//	//estrutura de repeticao automatica FOR
//	//para automatizar o processo da obtencao da informacao
//	//Parametro 1: valor minimo a processar
//	//Parametro 2: condicao maxima que pode atingir
//	//Parametro 3: incrementar +1 de cada vez que repetir a estrutura de repeticao
//
//	for (int i = 0; i < 5; i++) {
//		//mostrar a mensagem do indice que esta a percorrer atualmente
//		printf("Valor do indice %d: ", i);
//		//ler o valor do teclado e colocar no indice do vetor atual
//		scanf("%d", &lista[i]);
//	}
//
//	//como ler o vetor e mostrar os valores dos indices
//	for (int i = 0; i < 5; i++) {
//		printf("Valor do indice %d: %d \n", i, lista[i]);
//	}
//}
//
//void exercicio3() {
//	//criacao do vetor decimais com 6 elementos
//	float notas[6];
//
//	//declaracao de variaveis
//	int positivos = 0;
//	int negativos = 0;
//
//	//estrutura de repeticao FOR para pedir os valores decimais
//	for (int i = 0; i < 6; i++) {
//		printf("Valor do indice %d: ", i);
//		//pedir o valor decimal ao utilizador para armazenar no vetor
//		scanf("%f", &notas[i]);
//	}
//
//	//estrutura de repeticao para ler os valores do vetor
//	for (int i = 0; i < 6; i++) {
//		//estrutura de decisao dupla para avaliar se o valor que 
//		//estiver a percorrer é positivou ou é negativo
//		if (notas[i] < 0) {
//			negativos++; //negativos = negativos + 1;
//		}
//		else {
//			positivos++; // positivos = positivos + 1
//		}
//	}
//
//	//mostrar quantos positivos e negativos detetou
//	printf("Numero de positivos: %d e negativos: %d \n", positivos, negativos);
//}
//void exercicio4() {
//	//criacao do vetor
//	int valores[5]; 
//
//	// estrutura de repeticao para inserir valores no vetor
//	for (int X = 0; X < 5; X++) {
//		//declaração de variavel so para correr dentro do for
//		int valor = 0;
//		//estrutura de repeticao do... whilw que vai servir
//		//para verificar se os numeros sao diferentes de 1
//		do {
//			printf("Insira o valor para o indice %d: ", X); 
//			scanf("%d", &valor);
//		} while (valor == 1); 
//		//so depois de ultrapassar a condicao do do...while
//		//é que vamos asssumir o novo vetor, ou seja, 
//		//o valor introduzido foi diferente de 1
//		valores[X] = valor;
//	}
//	//estrutur de repeticao para ler os valores no vetor
//	for (int X = 0; X < 5; X++) {
//			printf("Valor para o indice %d e: %d \n", X, valores[X]);
//	}
//}
//void exercicio5() {
//	// declaracao do vetor com 5 elementos
//	int numeros[5]; 
//	//estrutura de repeticao FOR para inserir valores no vetor
//	for (int i = 0; i < 5; i++) {
//		printf("Insira o valor para o indice %d: ", i);
//		scanf("%d", &numeros[i]);
//	}
//	//estrutura de repeticao FOR para ller os valores 
//	for (int i = 0; i < 5; i++) {
//		printf("Valor para o indice %d: %d \n", i, numeros[i]);
//		
//		//estrutura de decisao simples para verificar se 
//		//o elemento do indice tem o valor 5
//		if (numeros[i] == 5) {
//			printf("Este indice tem o valor 5! \n");
//		}
//	}
//}
////Funcao para verificar se existe um num igual no vetor
//// e retornar 2 respostas: 
//// 0 caso nao encontre nenhum num repetido e 
//// 1 caso encontre Num repetido
//int verifica_numeros(int vetor[5], int valor) {
//	for (int i = 0; i < 5; i++) {
//		// estrutura de decisao simples para verificar
//		//se existe o num repetido dentro do vetor
//		if (vetor[i] == valor) {
//			return 1; 
//		}
//	}
//	//se não acontecer nada dentro do FOR
//	//significa se nao encontrou nenhum num repetido
//	        return 0; 
//}
//void calcula_media(int vetor[5]) {
//	//percorrer todos os elementos do vetor  e somar todos os valores
//	float soma = 0;
//
//	//estrutura de repeticao para percorrer o vetor
//	for (int i = 0; i < 5; i++) {
//
//		//somar todos os num que existem no vetor
//		soma = soma + vetor[i]; 
//	}
//	//mostrar o resultado da media
//	printf("Media dos Numeros no vetor: %f\n", (soma / 5));
//
//}
//
//void exercicio6() {
//	//declaracao do vetor com 5 elementos
//	int vetor[5];
//	//estrutura de repeticao FOR para inserir os valores 
//	for (int i = 0; i < 5; i++) {
//		//declarar variavel para armazenar o valor 
//		int valor = 0;
//
//		//estrutura de repeticao do...whilw para receber e depois avaliar
//		//o valor inserido no teclado e deve repetir o codigo se a função
//		// verifica_numeros retornar o valor1
//		do {
//           //pedir informação ao utilizador
//			printf("Insira o valor para o indice %d: ", i);
//			scanf("%d", &valor);
//		} while (verifica_numeros(vetor, valor) == 1);
//
//		 //so depois de ultrapassar a condicao do do...whilw
//		//é que vamos assumir o novo valor no vetor, ou seja, 
//		//o valor introduzido foi diferente de 1
//		//logo nao existe numero repetido
//		vetor[i] = valor; 
//	}
//	//invocar o procediemnto  e mostrar a media
//	calcula_media(vetor); 
//}
//void exercicio7() {
//	//declarar um array multidimensional (matriz)
//	//uma matriz é composta por linhas e colunas 
//	int matriz[3][3];
//
//	//como a matriz tem linhas e colunas, precisamos de 2 estruturas
//	//de repeticao para processar as mesmas
//
//	 // para inserir valores na matriz
//	for (int i = 0; i < 3; i++) { //percorrer as linhas da matriz
//		for (int j = 0; j < 3; j++) { //percorrer as colunas da linha que esta a processar
//			//a interseccao do valor da linha i e a coluna j permite colocar o valor da celula
//			printf("Insira o valor da linha %d e da coluna %d: ", i, j);
//			scanf("%d", &matriz[i][j]);
//		}
//	}
//	        //Ler valores da matriz
//	for (int i = 0; i < 3; i++) { //percorrer as linhas da matriz
//		for (int j = 0; j < 3; j++) { //percorrer as colunas da linha que esta a processar
//			printf("Valor da linha %d e coluna %d: %d \n", i, j, matriz[i][j]);
//
//    }
//	}
//}
//void main() {
//	//exercicio1();
//	//exercicio2();
//	//exercicio3();
//	//exercicio4();
//    //exercicio5();
//	//exercicio6();
//	//exercicio7();
//	//exercicio8();

