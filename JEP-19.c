#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-19 - ORDEM CRESCENTE");
	printf("\n*******************************");
	
	int n1, n2, n3, aux;

    printf("Digite o primeiro numero: ");
    scanf("%d", &n1);

    printf("Digite o segundo numero: ");
    scanf("%d", &n2);

    printf("Digite o terceiro numero: ");
    scanf("%d", &n3);

    if (n1 > n2) {
        aux = n1;
        n1 = n2;
        n2 = aux;
    }

    if (n1 > n3) {
        aux = n1;
        n1 = n3;
        n3 = aux;
    }

    if (n2 > n3) {
        aux = n2;
        n2 = n3;
        n3 = aux;
    }

    printf("Ordem crescente: %d %d %d\n", n1, n2, n3);

    return 0;
}
