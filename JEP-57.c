#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-57 - A CENTRAL DE BRINQUEDOS ELETRONICOS");
	printf("\n*******************************");
	
	char cor;

    printf("Urso de pelucia eletronico\n");
    printf("Cores disponiveis:\n");
    printf("v - Vermelho\n");
    printf("a - Azul\n");
    printf("v - Verde\n");
    printf("a - Amarelo\n");

    printf("\nDigite a cor que acendeu (v, a, g, m): ");
    scanf(" %c", &cor);

    switch(cor) {
        case 'v':
            printf("Ola! Vamos brincar e aprender juntos!\n");
            break;

        case 'a':
            printf("Azul como o ceu! Hora de imaginar historias!\n");
            break;

        case 'g':
            printf("Verde como a natureza! Vamos explorar o mundo!\n");
            break;

        case 'm':
            printf("Amarelo brilhante! Hora de sorrir e se divertir!\n");
            break;

        default:
            printf("Cor invalida! Aperte o botao novamente.\n");
    }

    return 0;
}
