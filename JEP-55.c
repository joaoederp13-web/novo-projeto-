#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-55 - LER NUMEROS E MOSTRA O MAIOR(ATE MOSTRA NEGATIVO)");
	printf("\n*******************************");
	
	float numero;
    float maior = 0;  

    printf("Digite numeros positivos (negativo para parar):\n");
    scanf("%f", &numero);

    while (numero >= 0) {

        if (numero > maior) {
            maior = numero;
        }

        scanf("%f", &numero);
    }

    printf("Maior numero positivo informado: %.2f\n", maior);

    return 0;
}
