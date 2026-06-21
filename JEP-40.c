#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-40 - TABUADA COM WHILE");
	printf("\n*******************************");
	
	int numero, i = 1;

    printf("Digite um numero: ");
    scanf("%d", &numero);

    while (i <= 10) {
        printf("%d x %d = %d\n", numero, i, numero * i);
        i++; // incrementa o contador
    }

    return 0;
}
