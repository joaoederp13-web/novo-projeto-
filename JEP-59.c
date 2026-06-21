#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-59 - O ASSISTENTE DE DIRECAO(GPS SEM MAPA)");
	printf("\n*******************************");
	
	char direcao;

    printf("Digite a direcao (N, S, L, O): ");
    scanf(" %c", &direcao);

    switch(direcao) {
        case 'N':
            printf("Seguir para o Norte.\n");
            break;

        case 'S':
            printf("Seguir para o Sul.\n");
            break;

        case 'L':
            printf("Virar à Leste (Direita).\n");
            break;

        case 'O':
            printf("Virar à Oeste (Esquerda).\n");
            break;

        default:
            printf("Comando inválido! Pare o robô.\n");
    }

    return 0;
}
