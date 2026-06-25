#include <stdlib.h>
#include <stdio.h>
#include "estudantes.h"

#define NOTA_MINIMA 10.0

void iniciarArray(Estudantes *array){
	array->capacidade = 2;
	array->tamanho = 0;
	array->dados = malloc(array->capacidade * sizeof(Estudante));
}

void adicionarEstudante(Estudantes *array, Estudante estudante){
	if (array->tamanho == array->capacidade){
		size_t nova_capacidade = array->capacidade * 2;
		Estudante *novo = realloc(array->dados,
					nova_capacidade * sizeof(Estudante));
		if (novo == NULL) return;
		array->dados = novo;
		array->capacidade = nova_capacidade;
	}

	for (int i = 0; (size_t)i < array->tamanho; i++){
		if (estudante.numero == array->dados[i].numero) {
			printf("Aluno existente.\n");
			printf("\n╔═════════════════════════════════════════════════════════════════════════════════════════════════════╗\n");
		        printf("║ Aluno existente.                                                                                    ║\n");
			printf("╚═════════════════════════════════════════════════════════════════════════════════════════════════════╝\n");
			printf("Clique qualquer tecla...\n");
			getchar();
			return;
		}
	}

	estudante.media = (estudante.notas[0] +
			estudante.notas[1] +
			estudante.notas[2]) / 3;
	if (estudante.media >= NOTA_MINIMA)
		estudante.estado = true;
	else
		estudante.estado = false;

	array->dados[array->tamanho] = estudante;
	array->tamanho++;
	printf("\n╔═════════════════════════════════════════════════════════════════════════════════════════════════════╗\n");
        printf("║ Aluno cadastrado.                                                                                   ║\n");
	printf("╚═════════════════════════════════════════════════════════════════════════════════════════════════════╝\n");
        printf("Clique na tecla Enter...");
        getchar();
}

void removerEstudante(Estudantes *array, int n){
	for (int i = 0; (size_t)i < array->tamanho; i++){
		if (n == array->dados[i].numero){
			array->dados[i] = array->dados[array->tamanho - 1];
			array->tamanho--;
			printf("\n╔═════════════════════════════════════════════════════════════════════════════════════════════════════╗\n");
		        printf("║ Aluno removido.                                                                                     ║\n");
			printf("╚═════════════════════════════════════════════════════════════════════════════════════════════════════╝\n");
			printf("Clique na tecla Enter...");
	                getchar();
			return;
		}
	}
	printf("\n╔═════════════════════════════════════════════════════════════════════════════════════════════════════╗\n");
	printf("║ Aluno n\u00E3o encontrado.                                                                                    ║\n");
	printf("╚═════════════════════════════════════════════════════════════════════════════════════════════════════╝\n");
	printf("Clique na tecla Enter...");
        getchar();
}

void listarEstudantes(Estudantes *array){
        printf("\n╔════════════════════╦════════════════════╦════════╦════════╦════════╦════════╦════════╦══════════════╗\n");
        printf("║ Nome               ║ Email              ║ Número ║ Nota 1 ║ Nota 2 ║ Nota 3 ║ Média  ║ Aprovação    ║\n");
        printf("╠════════════════════╬════════════════════╬════════╬════════╬════════╬════════╬════════╬══════════════╣\n");
	if (!array->tamanho){
		printf("║ Nenhum aluno registrado                                                                      ║\n");
	} else {
		for(int i = 0; (size_t)i < array->tamanho; i++){
			printf("║ %-18.18s ║ %-18.18s ║ %6d ║ %6.1f ║ %6.1f ║ %6.1f ║ %6.1f ║ ",
                        array->dados[i].nome,
		        array->dados[i].email,
		        array->dados[i].numero,
	       	        array->dados[i].notas[0],
	       	        array->dados[i].notas[1],
		        array->dados[i].notas[2],
		        array->dados[i].media
                        );
			if (array->dados[i].estado == true) 
				printf("  Aprovado.  ║ \n");
			else
				printf("  Reprovado. ║ \n");
			printf("\033[0m");
		}
	}
	printf("╚════════════════════╩════════════════════╩════════╩════════╩════════╩════════╩════════╩══════════════╝\n");
	printf("Clique na tecla Enter...");
	getchar();
}

void listarAprovados(Estudantes *array){
	printf("\n╔════════════════════╦════════════════════╦════════╦════════╦════════╦════════╦════════╦══════════════╗\n");
        printf("║ Nome               ║ Email              ║ Número ║ Nota 1 ║ Nota 2 ║ Nota 3 ║ Média  ║ Aprovação    ║\n");
        printf("╠════════════════════╬════════════════════╬════════╬════════╬════════╬════════╬════════╬══════════════╣\n");
	if (!array->tamanho){
		printf("║ Nenhum aluno aprovado                                                                       ║\n");
	} else {
		for(int i = 0; (size_t)i < array->tamanho; i++){
			if (array->dados[i].estado == true) {
			        printf("║ %-18.18s ║ %-18.18s ║ %6d ║ %6.1f ║ %6.1f ║ %6.1f ║ %6.1f ║ ",
                                array->dados[i].nome,
		                array->dados[i].email,
		                array->dados[i].numero,
	               	        array->dados[i].notas[0],
	               	        array->dados[i].notas[1],
		                array->dados[i].notas[2],
		                array->dados[i].media
                                );
			        printf("  Aprovado.  ║ \n");
			        printf("\033[0m");
			}
		}
	}
	printf("╚════════════════════╩════════════════════╩════════╩════════╩════════╩════════╩════════╩══════════════╝\n");
	printf("Clique na tecla Enter...");
	getchar();
}

void procurarEstudante(Estudantes *array, int n){
        printf("\n╔════════════════════╦════════════════════╦════════╦════════╦════════╦════════╦════════╦══════════════╗\n");
        printf("║ Nome               ║ Email              ║ Número ║ Nota 1 ║ Nota 2 ║ Nota 3 ║ Média  ║ Aprovação    ║\n");
        printf("╠════════════════════╬════════════════════╬════════╬════════╬════════╬════════╬════════╬══════════════╣\n");
	for (int i = 0; (size_t)i < array->tamanho; i++){
		if (n == array->dados[i].numero){
			printf("║ %-18.18s ║ %-18.18s ║ %6d ║ %6.1f ║ %6.1f ║ %6.1f ║ %6.1f ║ ",
                        array->dados[i].nome,
		        array->dados[i].email,
		        array->dados[i].numero,
	       	        array->dados[i].notas[0],
	       	        array->dados[i].notas[1],
		        array->dados[i].notas[2],
		        array->dados[i].media
                        );
			if (array->dados[i].estado == true) 
				printf("  Aprovado.  ║ \n");
			else
				printf("  Reprovado. ║ \n");
			printf("\033[0m");
			printf("╚════════════════════╩════════════════════╩════════╩════════╩════════╩════════╩════════╩══════════════╝\n");
	                printf("Clique na tecla Enter...");
	                getchar();
	                return;
		}
	}
	printf("║ Nenhum aluno registrado                                                                      ║\n");
	printf("╚════════════════════╩════════════════════╩════════╩════════╩════════╩════════╩════════╩══════════════╝\n");
	printf("Clique na tecla Enter...");
	getchar();
}

int contarAprovados(Estudantes *array, int indice){
	if ((size_t)indice == array->tamanho) return 0;
	
	int soma = array->dados[indice].estado;

	return soma + contarAprovados(array, (indice + 1));
}

float mediaGeral (Estudantes *array){
	float media = 0;
	for (int i = 0; (size_t)i < array->tamanho; i++) media += array->dados[i].media;
	return (media / array->tamanho);
}

void mmMedia(Estudantes *array){
        float maior = 0;
        float menor = 0;
	maior = array->dados[0].media;
	menor = maior;

	for(int i = 0; (size_t)i < array->tamanho; i++){
		if (maior < array->dados[i].media)
			maior = array->dados[i].media;
		if (menor > array->dados[i].media)
			menor = array->dados[i].media;
	}
        
        printf("║ Maior m\u00E9dia: %.1f, Menor m\u00E9dia: %.1f                                                                ║\n", maior, menor);
        maior = 0;
        menor = 0;
}

void relatorioEstudantes(Estudantes *array){
	double perc = (double)contarAprovados(array, 0) * 100.0 / array->tamanho;
	printf("\n╔═════════════════════════════════════════════════════════════════════════════════════════════════════╗\n");
	printf("║ Total de Estudantes: %li                                                                            ║\n", array->tamanho);
        printf("╠═════════════════════════════════════════════════════════════════════════════════════════════════════╣\n");
        printf("║ N\u00FAmero de estudantes aprovados: %i                                                                  ║\n", contarAprovados(array, 0));
        printf("╠═════════════════════════════════════════════════════════════════════════════════════════════════════╣\n");
        printf("║ N\u00FAmero de estudantes reprovados: %li                                                                ║\n", (array->tamanho - contarAprovados(array, 0)));
        printf("╠═════════════════════════════════════════════════════════════════════════════════════════════════════╣\n");
        printf("║ Percentagem de estudantes aprovados: %.1f%%                                                         ║\n", perc);
        printf("╠═════════════════════════════════════════════════════════════════════════════════════════════════════╣\n");
        printf("║ M\u00E9dia geral da turma: %.1f                                                                          ║\n", mediaGeral(array));
	printf("╠═════════════════════════════════════════════════════════════════════════════════════════════════════╣\n");
	mmMedia(array);
	printf("╚═════════════════════════════════════════════════════════════════════════════════════════════════════╝\n");
	printf("Clique na tecla Enter...");
	getchar();
}

void liberarArray(Estudantes *array){
	free(array->dados);
	array->dados = NULL;
	array->tamanho = 0;
	array->capacidade = 0;
}
