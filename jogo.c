#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <windows.h>



int main() {
	int opcao;

	
		printf("        +--------------------+\n");
		printf("        |     MENU DE JOGOS  |\n");
		printf("        +--------------------+\n");
		printf("1 - Primeiro Jogo\n");
		printf("2 - Segundo Jogo\n");
		printf("3 - Sair\n");
		scanf("%d", &opcao);
		
		if (opcao == 1)
		{
		  jogo_das_perguntas();
		}
		
		else if (opcao == 2)
		{
			opcao = 2;
		}
		
		else if (opcao == 3)
		{
			opcao = 3;
			
		}
		
		else
		{
			printf("opçao invalida, tente novamente\n");
			Sleep(1000);
			system("cls");
			
		}
		return 0;
	}
	
	void jogo_das_perguntas();
	void jogo_das_perguntas(){

	printf("        +--------------------+\n");
	printf("        |   PRIMEIRO JOGO    |\n");
    printf("        +--------------------+\n");
	printf("Neste jogo o computador apresenta uma pergunta com quatro alternativas e\n");
	printf("solicita que o usuario escolha a resposta correta. Apos a selecao, o sistema\n");
	printf("indicara se a resposta esta correta ou incorreta. Caso seja incorreta, sera\n");

	getchar();
    getchar();
    system("cls");
    
	printf("Carregando");
	 for(int i = 0; i < 3; i++) {
     printf(".");
     fflush(stdout);
     Sleep(500);
	
    }
	getchar();
    getchar();
    system("cls");

	int opcao_int,resposta;

	

	printf("        +--------------------+\n");
	printf("        | PRIMEIRA PERGUNTA  |\n");
    printf("        +--------------------+\n");
	
	printf("qual a melhor bomba pra tomar ?\n");
	printf("1 - deca \n 2 - Durateston\n 3 - Deposteron\n 4 - Oxandrolona\n ");
	scanf("%d", &resposta);
	
	
	
	if (resposta == 2)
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
	printf("1 - O Fogo Tudo Consomen\n ");
	printf("2 - O Inverno esta Chegando\n 3 - Ouvir-nos-ao Rugir\n 4 - Familia, Dever, Honra\n ");
	scanf("%d", &resposta);
	
	
	
	if (resposta == 2)
	{
		printf("resposta certa\n");
		printf("aiai ta com muito tempo livre\n");
	}
	 else
	{
		printf("vc errou kkkkkkk :)\n");
       
	}
	

	printf("        +--------------------+\n");
	printf("        | TERCEIRA PERGUNTA  |\n");
    printf("        +--------------------+\n");
	
	printf("Como o nome do protagonista do jogo pokemon fire red ?\n");
	printf("1 - ash \n 2 - green \n 3 - red \n 4 - brock\n ");
	scanf("%d", &resposta);
	
	
	
	if (resposta == 3)
	{
		printf("resposta certa\n");
		printf("boa pai isso nao e mas do que tu obrigacao saber\n");
	}
	 else
	{
		printf("vc errou egua tu nao teve infancia\n");
		
	}
	
    printf("        +--------------------+\n");
	printf("        |  QUARTA PERGUNTA   |\n");
    printf("        +--------------------+\n");
	
	printf(" Qual e a principal funçao da hemoglobina, proteina encontrada em grande quantidade nos globulos vermelhos (hemacias)?\n");
	printf("1 - Transportar oxigenio \n 2 - Produzir energia \n 3 - Defesa imunologica \n 4 - Coagulacao do sangue\n ");
	scanf("%d", &resposta);
	
	
	
	if (resposta == 1)
	{
		printf("resposta certa\n");
		printf("boa pai isso pq o curso que tu faz e engenharia da computacao\n");
	}
	 else
	{
		printf("vc errou mas pra essa eu passo pano pra ti pq tu nem faz medicina\n");
		
	}


    printf("        +--------------------+\n");
	printf("        |  QUINTA PERGUNTA   |\n");
    printf("        +--------------------+\n");
	
	printf(" qual e a principal funcao do coracao?\n");
	printf("1 - sofre \n 2 - bate \n 3 - bombiar sangue pro corpo \n 4 - ser iludido\n ");
	scanf("%d", &resposta);
	

	if (resposta == 1)
	{
		printf("resposta certa\n");
		printf("eu sei pai doe mas e so asinar a sua carteira de trabalho\n");
	}

	 else
	{
		printf("calma gerreiro ainda nao chegou sua vez\n");
		
	}
	
	printf("vc quer jogar denovo ir pro proximo jogo sair ou voltar pro menu?\n");
	printf("1 - sim\n 2 - proximo jogo\n 3 - nao\n 4 - menu\n");
	scanf("%d", &opcao_int);
	
	if(opcao_int == 1)
	{
	jogo_das_perguntas();	
	}
	else if (opcao_int == 2)
	{
		// Lógica para ir para o próximo jogo
	}
	else if (opcao_int == 3)
	{
		printf("Obrigado por jogar! Até a próxima!\n");
		exit(0);
	}
	else if (opcao_int == 4)
	{
		system("cls");
		main();
	}
	else
	{
		printf("Opção inválida. Voltando ao menu.\n");
		Sleep(1000);
		system("cls");
		// Lógica para ir para o próximo jogo
	}
	}
	



