#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-14 - TIPO DE TRIANGULO ");
	printf("\n*******************************");
	
	
	float lado1, lado2, lado3;

    
    printf("Digite o primeiro lado: 5");
    scanf("%f", &lado1);

    printf("Digite o segundo lado: 6");
    scanf("%f", &lado2);

    printf("Digite o terceiro lado: 7");
    scanf("%f", &lado3);

    
    if (lado1 == lado2 && lado2 == lado3) {
        printf("Triangulo Equilatero\n");
    }

    
    else if (lado1 == lado2 || lado1 == lado3 || lado2 == lado3) {
        printf("Triangulo Isosceles\n");
    }

    
    
    else {
        printf("Triangulo Escaleno\n");
    }

    return 0;
}


