#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-25 -NOTAS E APROVACAO ");
	printf("\n*******************************");
	
	float media;

    printf("Digite a media final do aluno: ");
    scanf("%f", &media);

    if (media >= 7.0) {
        printf("Aluno APROVADO.\n");
    }
    else if (media >= 5.0) {
        printf("Aluno em RECUPERACAO.\n");
    }
    else {
        printf("Aluno REPROVADO.\n");
    }

    return 0;
}
