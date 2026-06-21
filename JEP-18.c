#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	
	printf("\n*******************************");
	printf("\n* Aluno: JOAO EDER PIRES DAS CHAGAS - RA 0027644");
	printf("\n* Programa JEP-18 - LOGIN SIMPLES");
	printf("\n*******************************");
	
	char usuario[20];
    char senha[20];

    char usuarioCorreto[] = "Pires";
    char senhaCorreta[] = "2140";

    
    printf("Digite o usuario: ");
    scanf("%s", usuario);

    printf("Digite a senha: ");
    scanf("%s", senha);

    
    if (strcmp(usuario, usuarioCorreto) == 0 &&
        strcmp(senha, senhaCorreta) == 0) {
        printf("Acesso permitido!\n");
    } else {
        printf("Acesso negado!\n");
    }

    return 0;
}
