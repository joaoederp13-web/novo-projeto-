#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-29 - NUMEROS PARES DE 0 A 50");
	printf("\n*******************************");
	
	int i;

    for (i = 0; i <= 50; i++) {
        if (i % 2 == 0) {
            printf("%d\n", i);
        }
    }

    return 0;
}
