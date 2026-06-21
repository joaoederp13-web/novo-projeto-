#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-15 - QUANTAS CAIXAS CABEM DENTRO DO CAMINHAO ");
	printf("\n*******************************");
	
	float alturaCaminhao = 3.5;
    float larguraCaminhao = 2.5;
    float comprimentoCaminhao = 23.0;

    float alturaCaixa = 0.8;   // 80 cm
    float larguraCaixa = 0.2;  // 20 cm
    float comprimentoCaixa = 0.2; // 20 cm


    int qtdAltura, qtdLargura, qtdComprimento;

    int totalCaixas;

    qtdAltura = alturaCaminhao / alturaCaixa;
    qtdLargura = larguraCaminhao / larguraCaixa;
    qtdComprimento = comprimentoCaminhao / comprimentoCaixa;
    
    totalCaixas = qtdAltura * qtdLargura * qtdComprimento;

    printf("Quantidade de caixas na altura: %d\n", qtdAltura);
    printf("Quantidade de caixas na largura: %d\n", qtdLargura);
    printf("Quantidade de caixas no comprimento: %d\n", qtdComprimento);
    printf("Total de caixas que cabem no caminhao: %d\n", totalCaixas);

    return 0;
    
}
    
