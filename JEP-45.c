#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-45 - MENU ATE ESCOLHER SAIR");
	printf("\n*******************************");
	
	int opcao = 0;
	
    while (opcao != 3) {

        printf("\n===== CAIXA ELETRONICO =====\n");
        printf("1 - Consultar saldo\n");
        printf("2 - Sacar dinheiro\n");
        printf("3 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        if (opcao == 1) {
            printf("Saldo atual: R$ 1.000,00\n");
        }
        else if (opcao == 2) {
            printf("Saque realizado com sucesso!\n");
        }
        else if (opcao == 3) {
            printf("Saindo do sistema...\n");
        }
        else {
            printf("Opcao invalida!\n");
        }
    }

    return 0;
}
