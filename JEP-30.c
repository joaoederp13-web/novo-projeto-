#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-30 - FATORIAL DE UM NUMERO");
	printf("\n*******************************");
	
	int n, i;
    long long fatorial = 1;

    printf("Digite um numero: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        fatorial = fatorial * i;
    }

    printf("O fatorial de %d e: %lld\n", n, fatorial);

    return 0;
}
	
	
