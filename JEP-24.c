#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-24 - PODE VOTAR");
	printf("\n*******************************");
	
	
int idade;

    printf("Digite sua idade: ");
    scanf("%d", &idade);

    if (idade >= 16) {
        printf("Voce pode votar.\n");
    } else {
        printf("Voce nao pode votar.\n");
    }

    return 0;
}
