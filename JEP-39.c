#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-39 - VERIFICAR SE UM NUMERO E POSITIVO");
	printf("\n*******************************");
	
	float valor;

    printf("Digite um valor positivo: ");
    scanf("%f", &valor);

    while (valor <= 0) {
        printf("Valor invalido! Digite um valor positivo: ");
        scanf("%f", &valor);
    }

    printf("Valor aceito: %.2f\n", valor);

    return 0;
}
