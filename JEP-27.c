#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-27 - TABUADA DE UM NUMERO");
	printf("\n*******************************");
	
	int numero, i;

    printf("Digite um numero: ");
    scanf("%d", &numero);

    
    printf("\nTabuada do %d:\n", numero);

    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", numero, i, numero * i);
    }

    return 0;
}
