#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-38 - SENHA CORRETA");
	printf("\n*******************************");
	
	char senhaDigitada[40];
    char senhaCorreta[] = "2140";

    printf("Digite a senha: ");
    scanf("%s", senhaDigitada);

    while (strcmp(senhaDigitada, senhaCorreta) != 0) {
        printf("Senha incorreta! Tente novamente: ");
        scanf("%s", senhaDigitada);
    }

    printf("Acesso liberado!\n");

    return 0;
}
