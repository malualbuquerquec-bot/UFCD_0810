// instrução para permitir ultrapassar a mensagem de erro
// do scanf()
#define _CRT_SECURE_NO_WARNINGS

//importar bilbiotecas para o nosso projeto
#include <stdio.h>
#include <stdlib.h>

void exercicio1() {
	//Inicializar um ficheiro e colocar o modo abertura
	FILE* fp;
	char linha[1000]; //armazena as linhas lidas dos ficheiros

	//Funcao FOPEN tem 2 parametros
	//1=localizar o ficheiro
	//2= modo abertura
	//fp = fopen("ficheiro1.txt", "r"); 

	if ((fp = fopen("ficheiro_tp3.txt", "r")) == NULL) {
		printf("Erro ao ler a informação do ficheiro” \n");
		exit(1);
	}
	else {
		printf("Informacao do Ficheiro: \n\n");

		//Precisamos de uma estrutura de repeticao pois a funcao FGETS, le o conteudo linha a linha
		while (fgets(linha, 1000, fp) != NULL) {
			printf("%s", linha);
		}
		fclose(fp);
	}
}
void exercicio2() {
	//Inicializar um ficheiro e colocar o modo abertura
	FILE* fp;
	
	if ((fp = fopen("ficheiro_tp3_escrita.txt", "w")) == NULL) {
		printf("Erro ao criar o ficheiro \n");
		exit(1);
	}
	else {
		char texto[100] = "Onde esta o ficheiro TP3? \n sera que encontro?";
		//funcao fputs tem 2 parametros: variavel e ficheiro
		fputs(texto, fp);
	}
	//fechar ficheiro que foi aberto
	fclose(fp);
}
void exercicio3() {
	//Inicializar um ficheiro e colocar o modo abertura
	FILE* fp;
	char linha[1000]; //armazena as linhas lidas dos ficheiros

	if ((fp = fopen("ficheiro_tp3_escrita.txt", "a")) == NULL) {
		printf("Erro ao criar o ficheiro \n");
		exit(1);
	}
	else {
		char expressao[150] = "Este texto foi acrescentado no exercicio 3 e contem mais de trinta e cinco caracteres. \n";
		
		fputs(expressao, fp);
		fputs("\n", fp); 
	}
	fclose(fp);
	}

void main() {
//exercicio1();
//exercicio2();  
exercicio3();
}


