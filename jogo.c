#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <windows.h>
int main(){

	float jogo_1;
	printf("        +--------------------+\n");
	printf("        |   PRIMEIRO JOGO    |\n");
    printf("        +--------------------+\n");
   
    getchar();
    system("cls");
    
  printf("Carregando");
    for(int i = 0; i < 3; i++) {
        printf(".");
        fflush(stdout);
        Sleep(500);
    }
    
	int p1, p2, p3, p4;
	printf("        +--------------------+\n");
	printf("        | PRIMEIRA PERGUNTA  |\n");
    printf("        +--------------------+\n");
	
	printf("qual a melhor bomba pra tomar ?\n");
	printf("1 - Durateston\n 2 - deca\n 3 - Deposteron\n 4 - Oxandrolona\n ");
	scanf("%f", &p1);
	
	
	
	if (p1 == 1)
	{
		printf("resposta certa\n");
		printf("FAKE NATTY!\n");
	}
	 else
	{
		printf("vc errou seu frango\n");
	}
	
	
		
	printf("        +--------------------+\n");
	printf("        |  SEGUNDA PERGUNTA  |\n");
    printf("        +--------------------+\n");
	
	printf("Em Game of Thrones, qual  o lema oficial da Casa Stark?\n");
	printf("1 - \nO Fogo Tudo Consomen\n ");
	printf("2 - O Inverno esta Chegando\n 3 - Ouvir-nos-ao Rugir\n 4 - Familia, Dever, Honra\n ");
	scanf("%f", &p2);
	
	
	
	if (p2 == 2)
	{
		printf("resposta certa\n");
		printf("aiai ta com muito tempo livre");
	}
	 else
	{
		printf("vc errou kkkkkkk :)\n");
	}
	
 

	
	return 0;
}