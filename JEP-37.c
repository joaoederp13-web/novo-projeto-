#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-37 - SOMA DE NUMEROS ATE DIGITAR ZERO");
	printf("\n*******************************");
	
	float valor;
    float soma = 0;

    printf("Digite um valor (0 para encerrar): ");
    scanf("%f", &valor);
    
    while (valor != 0) {
        soma = soma + valor;

        printf("Digite um valor (0 para encerrar): ");
        scanf("%f", &valor);
    }

    printf("Soma total: %.2f\n", soma);

    return 0;
}
