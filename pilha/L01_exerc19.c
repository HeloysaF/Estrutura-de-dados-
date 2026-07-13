/*19.Utilizando PILHA, desenvolva um programa que verifique se uma palavra é
palíndromo.
*/

#include <stdio.h>
#include <stdlib.h>

void push (char letra);
char pop();
void imprimir();
void entrada_dados();
void palindroma(char palavra[]);

typedef struct apelido_no{
	char letra;
	struct apelido_no *proximo;
}no;

no *top=NULL;

int main(){
	int opcao;
	do{
		system("cls");
		printf("\n\nMenu\n1.Empilhar\n2.Desimpilhar\n3.Imprimir\n4.Sair");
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
	return 0;
}
//----CRIACAO DE PROCEDIMENTOS E FUNÇÕES---------------------
void push(char letra){
//	printf("\nEmpilhando...\n");
	no *novo=malloc(sizeof(no));
	novo->letra=letra;
	novo->proximo=top;
	top=novo;
//	printf("\nValor %c empilhado",novo->letra);
	//system("pause");
}
//-------------------------------------------------
char pop(){
	char letra;
	//printf("\nDesempilhando...\n");
	if(top==NULL){ // caso não tenha nada
		printf("\nA pilha está vazia\n");
		return '\0';
	}
	else{
		no *temp;//variavel temporaria para guardar o valor do top naquele momento
		temp=top;
		letra=temp->letra;
		top=top->proximo;  
	//	printf("\n%c Desempilhando com sucesso\n",temp->letra);
		free(temp);//libera a memoria de temp
		return letra;
	}
//	system("pause");
}
//-----------------------------------------------------
void imprimir(){
	no *temp;
	temp=top;
	printf("\nImprimindo Pilha...\n");
	while(temp!=NULL){
		 printf("%c\n",temp->letra);
		 temp=temp->proximo;
	}
//	system("pause");
}
//----------------------------
void entrada_dados(){
	char palavra[50];
	printf("\nInforme o nome: ");
	scanf("%s",palavra);
	palindroma(palavra);
}

void palindroma(char palavra[]){
	int i;
	int ehpalindroma=1;
	char letraRemovida;
	for (i=0;palavra[i]!='\0';i++){
		push(palavra[i]);
	}
	for(i = 0;palavra[i] !='\0';i++){
		letraRemovida=pop();
		 if(palavra[i] != letraRemovida){
        ehpalindroma = 0;
        break;
    }
}
    if(ehpalindroma){
    	printf("A palavra informada e palindroma\n");
    	system("pause");
	} else{
		printf("A palavra não e palindroma\n");
		system("pause");
	}

}


