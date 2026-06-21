#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-42 - QUANTIDADE DE NUMEROS IMPARES DIGITADOS");
	printf("\n*******************************");
	
	int i, numero;
    int contadorImpares = 0;

    for (i = 1; i <= 10; i++) {
        printf("Digite o %d numero: ", i);
        scanf("%d", &numero);

        if (numero % 2 != 0) {
            contadorImpares++;
        }
    }

    printf("Quantidade de numeros impares: %d\n", contadorImpares);

    return 0;
}
