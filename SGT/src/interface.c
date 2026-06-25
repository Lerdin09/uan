#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include "interface.h"

#define TAM_S 50
#define TAM_N 3

void limpar(){
	printf("\033[H\033[J");
}

void barra(int percentagem) {
	limpar();
    	const int tamanho = 40;
    	int fila = (percentagem * tamanho) / 100;

    	printf("\r\033[1;36m");
    	printf("[");

    	for (int i = 0; i < tamanho; i++) {
        	if (i < fila)
            		printf("█");
        	else
            		printf("░");
    	}

    	printf("] \033[1;32m%3d%%", percentagem);
    	printf("\033[0m");

    	fflush(stdout);
}

void barra_inicial(){
        limpar();
	for (int i = 0; i <= 30; i++){
		barra(i);
		usleep(10000);
	}
	limpar();
	for (int i = 31; i <= 80; i++){
		barra(i);
		usleep(10000);
	}
        limpar();
	for (int i = 81; i <= 100; i++){
		barra(i);
		usleep(20000);
	}
	limpar();
}

void adicionar(Estudantes *array){
	char nome[TAM_S];
	char email[TAM_S];
	int numero;
	float notas[TAM_N];
	
	Estudante estudante;

	//while (getchar() != '\n' && getchar() != EOF);

	limpar();

	printf("Digite o nome do aluno: ");
	fgets(nome, TAM_S, stdin);
	nome[strcspn(nome, "\n")] = '\0';

	printf("\nDigite o email do aluno: ");
	fgets(email, TAM_S, stdin);
	email[strcspn(email, "\n")] = '\0';

	printf("\nDigite o n\u00FAmero do aluno: ");
	scanf("%i", &numero);

	for (int i = 0; i < TAM_N; i++){
		printf("\nDigite a nota %i do aluno: ", (i+1));
		scanf("%f", &notas[i]);
		estudante.notas[i] = notas[i];
	}
       	strcpy(estudante.nome, nome);
	strcpy(estudante.email, email);
       	estudante.numero = numero;
	
	limpar();
	for (int i = 0; i <= 100; i++){
		barra(i);
		usleep(10000);
	}
	limpar();
	adicionarEstudante(array, estudante);
	printf("Clique na tecla Enter...");
	getchar();
}

void procurar(Estudantes *array){
	limpar();

	int numero;

	printf("Digite o n\u00FAmero do aluno: ");
	scanf("%i", &numero);

	limpar();
	for (int i = 0; i <= 100; i++){
		barra(i);
		usleep(10000);
	}
	limpar();
	procurarEstudante(array, numero);
	printf("Clique na tecla Enter...");
        getchar();
}

void remover(Estudantes *array){
	limpar();

	int numero;

	printf("Digite o n\u00FAmero do aluno: ");
	scanf("%i", &numero);

	limpar();
	for (int i = 0; i <= 100; i++){
		barra(i);
		usleep(4000);
	}
	limpar();
	removerEstudante(array, numero);
	printf("Clique na tecla Enter...");
	getchar();
}

void tela_inicial(Estudantes *array){
        limpar();
        
        printf("SISTEMA DE GEST\u00C3O ACAD\u00C9MICA \n");

	printf("1. Listar Estudantes \n");
	printf("2. Listar Aprovados \n");
	printf("3. Pesquisar por n\u00FAmero \n");
	printf("4. Contar Aprovados \n");
	printf("5. Relat\u00F3rio da turma \n");
	printf("6. Adicionar estudante \n");
	printf("7. Remover estudante \n");
	printf("0. Sair \n");
	int escolha;
	scanf("%i", &escolha);
	while (getchar() != '\n');
	limpar();
	switch (escolha){
		case 1:
			listarEstudantes(array);
			break;
		case 2:
			listarAprovados(array);
			break;
		case 3:
			procurar(array);
			break;
		case 4:
		        printf("\n╔═════════════════════════════════════════════════════════════════════════════════════════════════════╗\n");
		        printf("║ N\u00E9mero de estudantes aprovados: %i                                                                  ║\n", contarAprovados(array, 0));
			printf("╚═════════════════════════════════════════════════════════════════════════════════════════════════════╝\n");
			printf("Clique na tecla Enter...");
	                getchar();
			break;
		case 5:
			relatorioEstudantes(array);
			break;
		case 6:
			adicionar(array);
			break;
		case 7:
			remover(array);
			break;
		case 0:
		        liberarArray(array);
		        printf("Turma liberada, memoria livre.\nEnter...");
		        getchar();
		        exit(0);
			break;
		default:
		        limpar();
		        printf("Invalido\nClique na tecla Enter...");
		        getchar();
		        break;
	}
}
