#include <stdio.h>

struct Pessoa {
	int codigo;
	char Nome [20];
	int idade;
} pessoa;

int main() {

	printf("Tamanho do tipo char : %lu\n", sizeof(char));
	printf("Tamanho do tipo int : %lu\n", sizeof(int));
	printf("Tamanho do tipo Pessoa: %lu\n", sizeof(pessoa));
	
	printf("Posicao inicial de codigo: %p\n", &pessoa.codigo);
	printf("Posicao inicial de Nome: %p\n", pessoa.Nome); 
	printf("Posicao inicial de idade : %p\n", &pessoa.idade);


	return 0;
}
