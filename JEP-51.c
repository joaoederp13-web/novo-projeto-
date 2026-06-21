#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-51 - CONTAGEM REGRESSIVA DE 10 ATE 1");
	printf("\n*******************************");
	
	int i = 10;

    do {
        printf("%d\n", i);
        i--;
    } while (i >= 1);

    return 0;
}
