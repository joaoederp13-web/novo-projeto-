#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-52 - SOMA ATE O NUMERO SER MULTIPLO DE 10");
	printf("\n*******************************");
	
	int numero;
    int soma = 0;

    printf("Digite um numero (multiplo de 10 para parar): ");
    scanf("%d", &numero);

    while (numero % 10 != 0) {
        soma = soma + numero;

        printf("Digite um numero (multiplo de 10 para parar): ");
        scanf("%d", &numero);
    }

    printf("Soma total: %d\n", soma);

    return 0;
}
