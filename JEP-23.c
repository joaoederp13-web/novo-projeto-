#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-23 - MAIOR DE DOIS NUMEROS");
	printf("\n*******************************");
	
	
float pontuacao1, pontuacao2;

    printf("Digite a primeira pontuacao: ");
    scanf("%f", &pontuacao1);

    printf("Digite a segunda pontuacao: ");
    scanf("%f", &pontuacao2);

    if (pontuacao1 > pontuacao2) {
        printf("A maior pontuacao e: %.2f\n", pontuacao1);
    }
    else if (pontuacao2 > pontuacao1) {
        printf("A maior pontuacao e: %.2f\n", pontuacao2);
    }
    else {
        printf("As duas pontuacoes sao iguais: %.2f\n", pontuacao1);
    }

    return 0;
}
