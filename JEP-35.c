#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-35 - NUMEROS DE FIBPNACCI");
	printf("\n*******************************");
	
	int n, i;
    int t1 = 0, t2 = 1, proximo;

    printf("Digite a quantidade de termos: ");
    scanf("%d", &n);

    printf("Sequencia de Fibonacci:\n");

    for (i = 1; i <= n; i++) {
        printf("%d\n", t1);

        proximo = t1 + t2;
        t1 = t2;
        t2 = proximo;
    }

    return 0;
}
