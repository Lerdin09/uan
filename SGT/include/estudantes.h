#ifndef ESTUDANTES_H
#define ESTUDANTES_H

#include <stddef.h>
#include "estudante.h"

typedef struct Estudantes {
	Estudante *dados;
	size_t tamanho;
	size_t capacidade;
} Estudantes;

void iniciarArray(Estudantes *array);
void adicionarEstudante(Estudantes *array, Estudante estudante);
void removerEstudante(Estudantes *array, int n);
void listarEstudantes(Estudantes *array);
void listarAprovados(Estudantes *array);
void procurarEstudante(Estudantes *array, int n);
int contarAprovados(Estudantes *array, int indice);
void relatorioEstudantes(Estudantes *array);
void liberarArray(Estudantes *array);
void limpar();

#endif
