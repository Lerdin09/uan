#ifndef ESTUDANTE_H
#define ESTUDANTE_H
#define TAM_S 50
#define TAM_N 3

#include <stdbool.h>

typedef struct estudante {
	char nome[TAM_S];
	char email[TAM_S];
	int numero;
	float notas[TAM_N];
	float media;
	bool estado;
} Estudante;

#endif
