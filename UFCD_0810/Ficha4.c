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

	if ((fp = fopen("ficheiro1.txt", "r")) == NULL) {
		printf("Impossivel abrir/criar o ficheiro pretendido \n");
		exit(1);
	} 
	else {
		printf("Informacao do Ficheiro: \n\n");

		//Precisamos de uma estrutura de repeticao pois a funcao FGETS, le o conteudo linha a linha
		while (fgets(linha, 1000, fp) != NULL) {// enquanto nao atingir o fim do ficheiro
			printf("%s", linha);
		}
	}
}
void exercicio2() {
	//Inicializar um ficheiro e colocar o modo abertura
	FILE* fp;
	char linha[1000]; //armazena as linhas lidas dos ficheiros

	//Funcao FOPEN tem 2 parametros
	//1=localizar o ficheiro
	//2= modo abertura
	//fp = fopen("ficheiro1.txt", "r"); 
	//"w" cria/escreve, apaga o conteúdo existente e substitui.
	//"a" acrescenta (append), escreve sempre no fim sem apagar.
	//"r" abre o ficheiro apenas para leitura (não apaga nem altera).

	if ((fp = fopen("ficheiro1.txt", "w")) == NULL) {
		printf("Impossivel abrir/criar o ficheiro pretendido \n");
		exit(1);
	}
	else {
		char texto[50] = "Onde esta o texto? \n sera que funciona?";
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

    if ((fp = fopen("teste.txt", "w+")) == NULL) {
	printf("Impossivel abrir/criar o ficheiro pretendido \n");
	exit(1);
}
	else {
	 //escrever a frase dentro do ficheiro com o fputs
	 fputs("Isto e uma experiencia utilizando o tema de acesso a informacao de forma direta", fp);

	//FSEEK serve para posicionar no ficheiro
	 //Parametro 1: indica o ficheiro
	 //Parametro 2: indica qts caracteres vamos ler
	 //Parametro 3: qual a posicao (inicio, especifico ou fim)
	 fseek(fp, 0, SEEK_SET); 

	 //FGETS para obter os dados
	 fgets(linha, 60, fp); 

	 //mostra o que foi obtido
	 printf("Antes de usar a funcao fseek: \n %s \n\n", linha);

     //usar o fseek para ler o caracter 21
	 fseek(fp, 21, SEEK_SET);

	 //Usar fgets para obter a informacao
	 fgets(linha, 10, fp);

	 //Exibir a informação
	 printf("Depois de usar o metodo SEEK_SET a partir do caracter 21: \n %s \n\n", linha);

	 //usar o fseek para retirar 10 caracteres
	 fseek(fp, -10, SEEK_CUR);
	 fgets(linha, 100, fp);
	 printf("Depois de usar o metodo SEEK_CUR e retirar 10 caracteres na posicao atual: \n %s \n\n", linha);

	}
}

void main() {
	//exercicio1(); //ficheiro fopen
	//exercicio2();  //ficheiro fputs
	//exercicio3();
}