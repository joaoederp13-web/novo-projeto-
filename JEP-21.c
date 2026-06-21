#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-21 - NUMERO POSOITIVO OU NEGATIVO");
	printf("\n*******************************");
	
	float valor;

    printf("Digite o valor: ");
    scanf("%f", &valor);

    if (valor > 0) {
        printf("Valor positivo (Lucro).\n");
    }
    else if (valor < 0) {
        printf("Valor negativo (Prejuizo).\n");
    }
    else {
        printf("Valor igual a zero.\n");
    }

    return 0;
}
