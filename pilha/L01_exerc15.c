/*15.Utilizando linguagem C, construa um programa que possua um menu (inserir,
remover, imprimir e sair) e contemple uma FILA contendo nome e idade. O
nome não poderá ter tamanho fixo, ou seja, deverá ser alocado
dinamicamente.*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
typedef struct pessoa{
	char *nome;
	int idade;
}Pessoa;
typedef struct apelido_no{
	Pessoa p;
	struct apelido_no *proximo;
}no;

no *frente=NULL;
no *fim = NULL;

void enqueue(Pessoa p);
void dequeue();
void imprimir();
Pessoa entrada_dados();

int main(){
	Pessoa p;
	int opcao;
	do{
		system("cls");
		printf("\n\nMENU\n 1-Enfilerar\n2-Desenfilerar\n3-Imprimir\n4-Sair");
		scanf("%d",&opcao);
		switch(opcao){
			case 1:
				p=entrada_dados();
				enqueue(p);
				break;
				case 2:
					dequeue();
					break;
					case 3: 
					imprimir();
					break;
		}
	}while(opcao!=4);
	system("pause");
}


void enqueue(Pessoa p){
	printf("\nENFILERANDO....\n");
	no *novo=malloc(sizeof(no));
    novo->p=p;
    novo->proximo=NULL;
    if(fim==NULL){
    	frente=novo;
    	fim=novo;
	}else{
		fim->proximo=novo;
		fim=novo;
		}
		printf("%s enfilerado",novo->p.nome);
		system("pause");
	}

void dequeue(){
	printf("\nDESENFILERANDO...\n");
	if(frente==NULL){
		printf("A fila está vazia");
	}else{
		no *temp=frente;
		frente=frente->proximo;
		if(frente==NULL)
		fim=NULL;
		printf("\n %s desefilerado com sucesso",temp->p.nome);
		free(temp);
	}
	system("pause");
	}

void imprimir(){
	no *temp=frente;
	printf("\nIMPRIMINDO FILA...\n");
	while(temp!=NULL){
		printf("\nNOME:%s -IDADE:%d\n",temp->p.nome,temp->p.idade);
		temp=temp->proximo;
	}system("pause");}
	
	
	Pessoa entrada_dados(){
		Pessoa p;
		char aux[100]; 
		printf("Informe o nome:");
		scanf("%s",&aux );
		p.nome = malloc(strlen(aux) + 1);//conta a quantidade de caracter da palavra e adicona +1 para \0
		strcpy(p.nome,aux);
		printf("Informe a idade");
		scanf("%d",&p.idade);
		return p;
		}
		

