#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-44 - CONTAR DIGITOS DE UM NUMERO");
	printf("\n*******************************");
	
	int numero, contador = 0;

    printf("Digite um numero positivo: ");
    scanf("%d", &numero);

    if (numero == 0) {
        contador = 1;
    }

    while (numero > 0) {
        numero = numero / 10;
        contador++;
    }

    printf("Quantidade de digitos: %d\n", contador);

    return 0;
}
	
