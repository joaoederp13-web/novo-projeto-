#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-60 - VALIDADOR DE DIAS UTEIS");
	printf("\n*******************************");
	
	int dia;

    printf("Digite o numero do dia (1 a 7): ");
    scanf("%d", &dia);

    switch(dia) {
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
            printf("Dia Util. Acesso liberado para o trabalho.\n");
            break;

        case 1:
        case 7:
            printf("Fim de Semana. Predio fechado.\n");
            break;

        default:
            printf("Numero de dia invalido.\n");
    }

    return 0;
}
