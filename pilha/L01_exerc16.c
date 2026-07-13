/*16.Construa um programa em linguagem C que implemente uma PILHA através
de 10 elementos (entre 10 e 100) gerados randomicamente (não repetidos).
Posteriormente, apresente o conteúdo da pilha.*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef  struct apelido_no{
	int dado;
	struct apelido_no *proximo;
}no;

no *top=NULL;

void push(int item);
void pop();
void imprimir();
int entrada_dados();

int main(){
	int n,opcao;
	do{
		system("cls");
		printf("\nMENU\n\n1-Empilhar\n2-Desempilhar\n3-Imprimir\n4-Sair");
		scanf("%d",&opcao);
		switch(opcao){
			case 1:
				entrada_dados();
				break;
				case 2:
					pop();
					break;
					case 3:
						imprimir();
						break;
		}
		}while(opcao!=4);
		system("pause");
	}


	void push (int item){
	printf("\nEMPILHANDO...\n");
	no *novo=malloc(sizeof(no));
	novo->dado=item;
	novo->proximo=top;
	top=novo;
	printf("\nValor %d empilhado",novo->dado);
	//system("pause");
}

void pop(){
	printf("\nDESEMPILHANDO...\n");
	if(top==NULL){
		printf("A pilha está vazia");
	}
	else{
		no *temp;
		temp=top;
		top=top->proximo;
		printf("\n %d desempilhado",temp->dado);
		free(temp);
	}
	system("pause"); 
}

void imprimir(){
	no *temp;
	temp=top;
	printf("\nImprimindo pilha\n");
	while(temp!=NULL){
		printf("\n%d",temp->dado);
		temp=temp->proximo;
	}
	system("pause");
}

int entrada_dados(){
	int num[10], i,j;
	srand(time(NULL));
	for(i=0;i<10;i++){
	num[i]=rand()%90+10;
	for(j=0;j<i;j++){
		if(num[i]==num[j]){
			i--;
			break;
		}
	}
	push(num[i]);	
	}
	system("pause");
}
