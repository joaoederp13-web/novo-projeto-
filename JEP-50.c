#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-50 - NUMERO POSITIVO OBRIGATORIO");
	printf("\n*******************************");
	
	float valor;

    printf("Digite o valor do deposito: ");
    scanf("%f", &valor);

    while (valor <= 0) {
        printf("Valor invalido! Digite um valor positivo: ");
        scanf("%f", &valor);
    }

    printf("Deposito realizado com sucesso: R$ %.2f\n", valor);

    return 0;
}
