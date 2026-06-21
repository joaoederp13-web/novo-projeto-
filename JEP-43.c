#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-43 - SOMA DOS PARES ENTRE 1 E 100");
	printf("\n*******************************");
	
	int i = 1;
    int soma = 0;

    while (i <= 100) {

        if (i % 2 == 0) {
            soma = soma + i;
        }

        i++;
    }

    printf("Soma dos numeros pares entre 1 e 100: %d\n", soma);

    return 0;
}
