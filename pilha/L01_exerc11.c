/*11.Desenvolva um programa denominado PILHA1 em linguagem C que
implemente as operações de uma pilha (pop, push e imprimir) cujo nó deverá
conter nome[30] e idade. O usuário deverá ter a opção de empilhar,
desempilhar, mostrar pilha e sair.*/

#include <stdio.h>
#include <stdlib.h>

typedef struct Pessoa{
	char nome[30];
	int idade;
}pessoa;
typedef struct apelido_no{
	pessoa p;
	struct apelido_no *proximo;
}no;
void pop();
void push(pessoa p);
void imprimir();
pessoa entrada_dados();
no *top=NULL;
int main(){
	system("cls");
	int opcao;
	

	do{	
	printf("\n---------------MENU----------------------\n");
	printf("\n1.Empilhar\n2.Desempilhar\n3.Imprimir\n4.Sair");
	scanf("%d",&opcao);
	pessoa p;
	switch(opcao){
		case 1:
		 p=entrada_dados();
			push(p);
			break;
			case 2:
				pop();
				break;
				case 3:
					imprimir();
					break;
	}
	system("pause");
	}while(opcao!=4);
}

void push(pessoa p){
	no *novo=malloc(sizeof(no));
	novo->p=p;
	novo->proximo=top;
	top=novo;
	printf("Usuário %s empilhado",novo->p.nome);
	system("pause");
}

void pop(){
	printf("DESEMPILHANDO...");
	if(top==NULL){
		printf("O topo está vazio");
	}else{
		no *temp;
		temp=top;
		top=top->proximo;
		printf("%s desempilhado com sucesso",temp->p.nome);
		free(temp);
	}
	system("pause");
}


void imprimir(){
	no *temp=top;
	printf("Imprimindo pilha");
	while(temp!=NULL){
		 
		printf("   __ __\n");
		printf("|       |\n");
		printf("| %s-> %d|\n", temp->p.nome,temp->p.idade);
		printf("|__  __   |\n");
		temp=temp->proximo;
	}
	system("pause");
}
	
pessoa entrada_dados(){
	pessoa p;
	printf("Informe o nome:");
	scanf("%s",p.nome);
	printf("Informe a idade: ");
	scanf("%d",&p.idade);	
	return p;
}
