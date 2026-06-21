#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-16 - MULTIPLO DE 3 e/ou 5");
	printf("\n*******************************");
	
	int pedido;

    printf("Digite o numero do pedido: ");
    scanf("%d", &pedido);

    
    if (pedido % 3 == 0 && pedido % 5 == 0) {
        printf("Parabens! Voce ganhou um refrigerante e uma sobremesa.\n");
    }
    
    else if (pedido % 3 == 0) {
        printf("Parabens! Voce ganhou um refrigerante.\n");
    }
    
    else if (pedido % 5 == 0) {
        printf("Parabens! Voce ganhou uma sobremesa.\n");
    }
    
    else {
        printf("Pedido sem promocao.\n");
    }

    return 0;
}
