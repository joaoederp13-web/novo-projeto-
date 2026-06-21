#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-48 - MENU COM OPCOES DE SAIR");
	printf("\n*******************************");
	
	int opcao = 0;

    while (opcao != 2) {

        printf("\n===== MENU =====\n");
        printf("1 - Mensagem\n");
        printf("2 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        if (opcao == 1) {
            printf("Voce escolheu a mensagem!\n");
        }
        else if (opcao == 2) {
            printf("Saindo do sistema...\n");
        }
        else {
            printf("Opcao invalida!\n");
        }
    }

    return 0;
}
