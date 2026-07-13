#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void push (int item);
void pop();
void imprimir();
void removeImpar();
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
		printf("\n\nMenu\n1.Empilhar\n2.Desimpilhar\n3.Imprimir\n4.Remover números impares\n 5.Sair ");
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
				case 4:
					removeImpar();
					break ;
				
		}
	}while(opcao!=5);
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
	//system("pause");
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
	srand(time(NULL));
	int valor,i;
	for( i=0;i<20;i++){
		valor=rand()%116+10;
		push(valor);
	}
	
	return valor;
}
//----------------------------------------
void removeImpar(){
	no *atual=top;//aponta para o topo 
	 no *anterior = NULL;//guarda o valor anterior 
	no *aux;
  while(atual != NULL){
        if(atual->dado % 2 != 0){ // ímpar
            aux = atual;//guarda o numer impar
            
            if(anterior == NULL){
                top = atual->proximo;//vai pro proximo
            }
            else{
                anterior->proximo = atual->proximo;//avança
            }

            atual = atual->proximo;
            free(aux);//libera
        }
        else{
            anterior = atual;
            atual = atual->proximo;
        }
    }
}
