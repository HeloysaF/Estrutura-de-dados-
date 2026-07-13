#include <stdio.h>
#include <stdlib.h>

void push (int item);
void pop();
void imprimir();
int entrada_dados();

typedef struct apelido_no{
	int dado;
	struct apelido_no *proximo;
}no;

no *top=NULL;

int main(){
	int n,opcao;
	do{
		system("cls");
		printf("\n\nMenu\n1.Empilhar\n2.Desimpilhar\n3.Imprimir\n4.Sair");
		scanf("%d",&opcao);
		switch(opcao){
			case 1:
				n=entrada_dados();
				push(n);//recebe os dados e empilha
				break;
			case 2:
				pop();//chama procedimento responsavel por desimplihar
				break;
				case 3:
				imprimir();
				break;
				
		}
	}while(opcao!=4);
	system("pause");
	return 0;
}
//----CRIACAO DE PROCEDIMENTOS E FUNÇÕES---------------------
void push(int item){
	printf("\nEmpilhando...\n");
	no *novo=malloc(sizeof(no));
	//precisa verificar se há memoria
	novo->dado=item;//coloca o dado
	novo->proximo=top;//o proximo no caso o novo valor adicionado vai receber top
	top=novo;//o valor de top e substuido pelo que se encontra na variável novo
	printf("\nValor %d empilhado",novo->dado);
	system("pause");
}
//-------------------------------------------------
void pop(){
	printf("\nDesempilhando...\n");
	if(top==NULL){ // caso não tenha nada
		printf("\nA pilha está vazia\n");
	}
	else{
		no *temp;//variavel temporaria para guardar o valor do top naquele momento
		temp=top;
		top=top->proximo;
		printf("\n%d Desempilhando com sucesso\n",temp->dado);
		free(temp);//libera a memoria de temp
	}
	system("pause");
}
//-----------------------------------------------------
void imprimir(){
	no *temp;
	temp=top;
	printf("\nImprimindo Pilha...\n");
	while(temp!=NULL){
		 printf("%d\n",temp->dado);
		 temp=temp->proximo;
	}
	system("pause");
}
//----------------------------
int entrada_dados(){
	int valor;
	printf("\nEntre com valor a empilhar: ");
	scanf("%d",&valor);
	return valor;
}



