#include <stdio.h>
#include "buster.h"
int main(void){
	int opcao;
	do{
		printf("Escolha a opcao desejada:\n1 - Cadastrar\n2 - Listar todos\n3 - Buscar por código\n4 - Alterar\n5 - Excluir\n6 - Consulta específica\n0 - Sair");
		scanf("%d", &opcao);

	}while(opcao < 0 && opcao > 6);
	return 0;
}
