#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-53 - CONFIRMAR SAIDA COM S ");
	printf("\n*******************************");
	
	char opcao;
    char sair;

    do {
        printf("===== MENU =====\n");
        printf("1 - Cadastrar\n");
        printf("2 - Listar\n");
        printf("3 - Excluir\n");
        printf("Escolha uma opcao: ");
        scanf(" %c", &opcao);

        switch(opcao) {
            case '1':
                printf("Cadastro realizado!\n");
                break;
            case '2':
                printf("Listagem exibida!\n");
                break;
            case '3':
                printf("Exclusao realizada!\n");
                break;
            default:
                printf("Opcao invalida!\n");
        }

        printf("\nDeseja sair? (s para sim / qualquer tecla para continuar): ");
        scanf(" %c", &sair);

    } while (sair != 's' && sair != 'S');

    printf("Sistema encerrado.\n");

    return 0;
}
