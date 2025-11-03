#include <stdio.h>	//biblioteca de comunicaçao com o usuario
#include <stdlib.h>	//biblioteca de alocaçao de espaço em memoria.
#include <locale.h>	//biblioteca de alocaçoes de texto por regiao.
#include <string.h>	//biblioteca responsavel por cuidar das string.

int registro()
{
	char arquivo[40];// char e a memoria onde é guardada a informaçao..
	char cpf[40];
	char nome[40];
	char sobrenome[40];
	char cargo[40];
	
	printf("digite o cpf a ser cadasrtrado: ");
	scanf("%s", cpf);// "%s" refere-se a strings
	
	strcpy(arquivo,cpf);		// responsavel por copiar os valores das string.
	
	FILE *file; 				// cira o arquivo .
	file  = fopen(arquivo,"w");	// cria o arqivo e o "w" de write significa escrever
	fprintf(file, "%s", cpf);			// salvo o valor da variavel
	fclose(file);				// fecha o arquivo
	
	file = fopen(arquivo,"a"); 
	fprintf(file,",");
	fclose(file);
	
	printf("digite o nome a ser cadastrado:");
	scanf("%s",nome);
	
	file = fopen(arquivo,"a");
	fprintf(file, "%s", nome);
	fclose(file);               
	
	file = fopen(arquivo,"a");
	fprintf(file,",");
	fclose(file);
	
	printf("digite o sobrenome a ser cadastrado:");
	scanf("%s",sobrenome);
	
	file = fopen(arquivo,"a");// pedindo para abrir o arquivo.
	fprintf(file, "%s", sobrenome);
	fclose(file);
	
	file = fopen(arquivo,"a");
	fprintf(file,",");
	fclose(file);
	
	printf("digite o cargo a ser cadstrado:");
	scanf("%s",cargo);
	
	file = fopen(arquivo,"a");
	fprintf(file, "%s", cargo);
	fclose(file);
	
	
	system("pause");
}

int consulta()
{
	setlocale(LC_ALL, "portuguese"); // definindo linguagem

	char cpf[40];                    // char ler a variavel.
	char conteudo[200];
	
	printf("digite o CPF a ser consultado: ");// aparece para o usuario
	scanf("%s",cpf);
	
	FILE *file;
	file = fopen(cpf,"r");// pede para abrir o arquivo referente entre conchetes.
	
	if(file==NULL)	// quando a informçao nao existe aparecer a mensagem abaixo.
	{
		printf(" não foi possivel abrir o arquivo, nao localizado!.\n");
	}
	
	while(fgets(conteudo,200,file) !=NULL)// fala o conteudo dos dados
	{
		printf("\nEssas são as informaçõe do usuario:");
		printf("%s", conteudo);
		printf("\n\n");	
	}
	
	system("pause");// serve para pausar a mensagem para o usuario ler.
}

int deletar()//funçao dletar.
{
	char cpf[40];// "char" é onde esta guardada a informaçao.
	printf("digite o cpf a ser deletado:");
	scanf("%s", cpf);// ler o arquivo.
	 
	remove(cpf);// "remove" é a funçao que deleta.
	 
	FILE * file;// "file é igual a file"  ou seja, ela fala que informaçao buscar.
	file = fopen(cpf,"r");
	 
	if(file==NULL)
	{
		printf("esse usuario nao existe");
		system("pause");
	}
}


int main()
{
	int  opcao=0; // definindo variáveis.
	int  laco=1;
	char senhadigitada[] = "a";
	int  comparacao;
	
	// Looping ppara exibição da tela inicial (p/ colocar a senha)
	do {
		printf( "###  cartório da ebac  ###\n\n" );
		printf("login de administrador!\n\nDigite sua senha:");
		scanf("%s",senhadigitada);
			
		comparacao = strcmp(senhadigitada, "admin");

		if(comparacao == 0)
		{ 			
			// Senha correta -> Entra no menu
			system("cls");
			setlocale(LC_ALL, "portuguese"); // definindo linguagem
				
			// Looping do Menu
			do {
				printf( "###  cartório da ebac  ###\n\n" ); // inicio do menu
				printf("escolha a opção desejada do menu:\n\n");
				printf("\t1 - registrar nomes:\n");
				printf("\t2 - consulta nomes:\n");
				printf("\t3 - deletar nomes:\n\n");
				printf("\t4 - sair do sistema\n\n");
				printf("opção:"); // fim do menu

				scanf("%d", &opcao); // armazenando a escolha do usuario
	
				system("cls");
		
				switch(opcao)// inicio da seleçao.
				{
					case 1:
						registro();
						break;// break serve como um modo de espera ate ser inserido uma funçao.
					
					case 2:
						consulta();
						break;
			
					case 3:
						deletar();
						break;
			
					case 4:
						printf("obrigado por utilizar o sistema\n");
						return 0;
						break;
			
					default:
						printf("essa opcao nao existe!\n");
						system("pause");
						break;		// fim da seleçao
				}
			} while (opcao != 4);
		}
		else
		{ 
			printf("Senha incorreta! Tente novamente");
			system("pause");
			system("cls");
		}
	} while (comparacao != 0);
}
