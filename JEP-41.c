#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-41 - NUMERO PRIMO COM WHILE");
	printf("\n*******************************");
	
	int numero, i = 1;
    int contador = 0;

    printf("Digite um numero: ");
    scanf("%d", &numero);

    while (i <= numero) {
        if (numero % i == 0) {
            contador++;
        }
        i++;
    }

    if (contador == 2) {
        printf("%d e um numero primo.\n", numero);
    } else {
        printf("%d nao e um numero primo.\n", numero);
    }

    return 0;
}
