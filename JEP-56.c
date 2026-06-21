#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-56 - O MENU DO FAST-FOOD DIGITAL");
	printf("\n*******************************");
	
	int opcao;

    printf("===== TOTEM DE AUTOATENDIMENTO =====\n");
    printf("Escolha seu combo:\n");
    printf("1 - Combo Hambúrguer + Batata + Refri\n");
    printf("2 - Combo Pizza Brotinho + Refri\n");
    printf("3 - Combo Salada + Suco Natural\n");
    printf("4 - Combo Balde de Frango + Molho\n");

    printf("\nDigite o numero da opcao: ");
    scanf("%d", &opcao);

    switch(opcao) {
        case 1:
            printf("Combo Hambúrguer + Batata + Refri - R$ 30,00\n");
            break;

        case 2:
            printf("Combo Pizza Brotinho + Refri - R$ 25,00\n");
            break;

        case 3:
            printf("Combo Salada + Suco Natural - R$ 22,00\n");
            break;

        case 4:
            printf("Combo Balde de Frango + Molho - R$ 35,00\n");
            break;

        default:
            printf("Opção inválida! Escolha de 1 a 4.\n");
    }

    return 0;
}
