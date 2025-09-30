//// instrução para permitir ultrapassar a mensagem de erro
//// do scanf()
//#define _CRT_SECURE_NO_WARNINGS
//
////importar bilbiotecas para o nosso projeto
//#include <stdio.h>
//#include <stdlib.h>
//
//void teste_ponteiros() {
//	//declaração das variáveis
//	int x = 1, y = 2;
//
//	//variavel do tipo ponteiro
//	int *p;
//
//	//colocaem p o endereço de x e p agora aponta para a variavel x
//	p = &x;
//	printf("Valor de p: %d \n", p);
//
//	//coloca em y o valor do objeto apontado por 
//	y = *p; 
//	printf("Valor de y: %d \n", y);
//
//	*p = 0; 
//	printf("Valor de x: %d \n", x);
//
//}
//
//void exercicio1() {
//	int num1 = 7; 
//	int *num2; 
//
//	//utilizar o & para copiar o enmdereço do num1 para o apontador num2
//	num2 = &num1; 
//	//mostrar as informações da variavel e apontador
//	printf("Valor de num1: %d \n", num1);
//	printf("Valor de num2 com &: %d \n", num2);
//	printf("Valor de num2 com *: %d \n", *num2);
//}
//void exercicio2() {
//	//declaração das variaveis
//	int valor1 = 5; 
//	float valor2 = 10; 
//	char letra = 'a';
//
//	//variaveis do tipo ponteiro
//	int *ponteiro_valor1; 
//	float *ponteiro_valor2; 
//	char *ponteiro_letra; 
//
//	//associacao dos ponteiros para as variaveis (para copiar o endereco)
//	ponteiro_valor1 = &valor1;
//	ponteiro_valor2 = &valor2;
//	ponteiro_letra = &letra;
//
//	//mostrar os valores dos apontadores
//	printf("Valor do ponteiro_valor1: %d \n", *ponteiro_valor1);
//	printf("Valor do ponteiro_valor2: %f \n", *ponteiro_valor2);
//	printf("Valor do ponteiro_letra: %c \n", *ponteiro_letra);
//
//	//mudar os valores dos ponteiros nas variaveis 
//	*ponteiro_valor1 = 15;
//	*ponteiro_valor2 = 31.2;
//	*ponteiro_letra = 'f';
//
//	//mostrar os valores dos apontadores
//	printf("Valor do ponteiro_valor1 depois da operacao: %d \n", *ponteiro_valor1);
//	printf("Valor do ponteiro_valor2 depois da operacao: %f \n", *ponteiro_valor2);
//	printf("Valor do ponteiro_letra depois da operacao: %c \n", *ponteiro_letra);
//}
//void exercicio3() {
//	//declaracao das variaveis
//	int x = 5, y = 7; 
//	//estrutura de decisao paar verificar se o endereco de x e maior que y
//	if (&x > &y) {
//		printf("Valor de x: %d e valor de y:%d, logo x e maior ", &x, &y);
//	}
//	else {
//		printf("Valor de x: %d e valor de y:%d, logo x e maior ", &x, &y);
//	}
//	}
////procedimento do exercicio 4
//void verifica_numeros(int v1, int v2) {
//	//ESTRUTURA DE DECISAO , VERIFICA MAIOR
//	if (v1 > v2) {
//		printf("v1 e o maior!");
//	}
//	else if (v2 > v1) {
//		printf("v2 e o maior!");
//	}
//	else {
//		printf("Numeros iguais!");
//	}
//}
//
//void exercicio4() {
//	//declaracao das variaveis 
//	int valor1 = 20, valor2 = 25;
//	//invocar o procedimento para verificar qual dos numeros é o maior 
//	verifica_numeros(valor1, valor2); 
//}
////SUBPROGRAMA EXERCICIO 5
//void recebe_valores(int *n1, int *n2) {
//
//	//mostrar valores do subprograma
//	printf("ANTES: Valor de n1: %d \n", *n1);
//	printf("ANTES: Valor de n2: %d \n", *n2);
//
//
//	*n1 = 30; 
//	*n2 = 75; 
//
//	 //mostrar valores do subprograma
//	printf("DEPOIS: Valor de n1: %d \n", *n1);
//	printf("DEPOIS: Valor de n2: %d \n", *n2);
//
//}

//
//void exercicio5() {
//	//declaracao das variaveis 
//	int num1 = 5, num2 = 10;
//
//	//Invocar subprograma para receber a informacao
//	recebe_valores(&num1, &num2); 
//
//
//	//mostrar valores do subprograma
//	printf("Valor de num1: %d \n", num1);
//	printf("Valor de num2: %d \n", num2);
//
//}
//void main() {
//	//teste_ponteiros();
//	//exercicio1(); 
//	//exercicio2();
//	//exercicio3();
//	//exercicio4(); 
//	//exercicio5(); 
//}