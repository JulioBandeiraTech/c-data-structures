#include <stdio.h>
#include <stdlib.h>



int main(int argc, char *argv[]) {
	
	FILE*arquivo = fopen("Saída.txt", "w");
	
	if (arquivo == NULL){
		printf("Erro ao abrir o arquivo");
	}
	
	fputs("Primeiro arquivo criado em C !",arquivo);
	fclose(arquivo);
	
	
	
	
	
	
	
	return 0;
}