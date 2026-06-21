#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-54 - VALIDAR NUMERO ENTRE 1 E 5");
	printf("\n*******************************");
	
	int nivel;

    do {
        printf("Digite o nivel de dificuldade (1 a 5): ");
        scanf("%d", &nivel);

        if (nivel < 1 || nivel > 5) {
            printf("Nivel invalido! Tente novamente.\n");
        }

    } while (nivel < 1 || nivel > 5);

    printf("Nivel selecionado: %d\n", nivel);

    return 0;
}
	
