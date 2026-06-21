#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-28 - SOMA DOS 100 PRIMEIROS NUMEROS NATURAIS");
	printf("\n*******************************");
	
	int i, soma = 0;

    for (i = 1; i <= 100; i++) {
        soma = soma + i;
    }

    printf("A soma dos numeros de 1 ate 100 e: %d\n", soma);

    return 0;
}
