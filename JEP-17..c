#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-17 - O SENSOR DO PARQUR TEMATICO");
	printf("\n*******************************");
	
	int altura;

    printf("Digite a altura da crianca (em cm): ");
    scanf("%d", &altura);

    if (altura >= 140) {
        printf("LUZ VERDE - Entrada liberada!\n");
    } else {
        printf("LUZ VERMELHA - Entrada barrada!\n");
    }

    return 0;
}
