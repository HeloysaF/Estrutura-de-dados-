/*18.Construa uma FILA contendo 20 valores aleatórios entre 1 e 100.
Posteriormente:
• remova os valores múltiplos de 5;
• apresente a fila final.*/


#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct apelido_no{
	int dado;
	struct apelido_no *proximo;
}no;

no *frente=NULL;
no *fim=NULL;

void enqueue(int item);
void dequeue();
void removeMulti();
void imprimir();
int entrada_dados();

int main(){
	int opcao,n;
	do{
		system("cls");
		printf("\n------------------------M-E-N-U------------------------------------------\n");
		printf("\n1-Enfilerar\n2-Desenfilerar\n3-Imprimir\n4-Remover Multiplos de 5\n5-Sair\n");
		scanf("%d",&opcao);
		switch(opcao){
			case 1:
			entrada_dados();
				
				break;
				case 2: 
				dequeue();
				break;
				case 3:
					imprimir();
					break;
					case 4:
						removeMulti();
		}
	}while(opcao!=5);
}


void enqueue(int item){
	printf("\nE--N--F--I--L--E--R--A--N--D--O\n");
	no *novo=malloc(sizeof(no));
	novo->dado=item;
	 novo->proximo=NULL;
	 if(fim==NULL){
	 	frente=novo;
	 	fim=novo;
		 }else{
		 	fim->proximo=novo;
		 	fim=novo;
		 }
	 	printf("valor %d enfilerado",novo->dado);
	 }


void dequeue(){
	printf("\n--D--E--S--E--N--F--I--L--E--R--A--N--D--O\n");
	if(frente==NULL){
		printf("\n A FILA ESTÁ VAZIA\n");
	}else{
		no *temp=frente;
		frente=frente->proximo;
		if(frente==NULL)
		fim=NULL;
		printf("\n%d desenfilerado com sucesso",temp->dado);
		free(temp);
	}
	system("pause");
}


void imprimir(){
	no *temp=frente;
	printf("\nIMPRIMINDO FILA...\n");
	while(temp!=NULL){
		printf("%d \n",temp->dado);
		temp=temp->proximo;
	}
	system("pause");
}


int entrada_dados(){
	int valor[20],i;
	srand(time(NULL));
	for(i=0;i<20;i++){
		valor[i]=rand()%100;
	     enqueue(valor[i]);
	}
	
}

void removeMulti(){
	 no *anterior;
	 no *atual=frente;
	 while(atual!=NULL){
	 	if(atual->dado % 5==0){
	 		if(anterior==NULL){//testa para ver se e o primeiro elemento
	 		frente=atual->proximo;
	 		free(atual);
	 		atual=frente;
			 }else{
			 	anterior->proximo=atual->proximo;
			 	free(atual);
			 	atual=anterior->proximo;
			 }} else{
			 	anterior=atual;
			 	atual=atual->proximo;
			 }		
}
}

