#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-49 - PEDIR SENHA ATE ACERTAR");
	printf("\n*******************************");
	
	int senha;

    printf("Digite a senha: ");
    scanf("%d", &senha);

    while (senha != 2140) {
        printf("Senha incorreta! Tente novamente: ");
        scanf("%d", &senha);
    }

    printf("Acesso liberado!\n");

    return 0;
}
