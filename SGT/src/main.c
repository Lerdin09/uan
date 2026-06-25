#include <stdio.h>
#include "estudantes.h"
#include "interface.h"
#include "estudante.h"
#include <string.h>

Estudantes estudantes;

/*
Abdulrahim Punja
Jose Conda
Menakuanzambi Isabel
Tomene Bambuta
*/

int main(){
	barra_inicial();
	iniciarArray(&estudantes);

	while (1){
		tela_inicial(&estudantes);
	}
}
