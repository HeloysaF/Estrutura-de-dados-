/*20.Desenvolva um programa que leia uma expressão matemática e utilize
PILHA para verificar se:
parênteses;
colchetes;
chaves;
estão balanceados.
Exemplo:
( A + B ) * { C - D }*/

#include <stdio.h>
#include <stdlib.h>

typedef struct apelido_no{
    char simbolo;
    struct apelido_no *proximo;
} no;

void push (char simbolo);
char pop();
void imprimir();
void entrada_dados();



no *top=NULL;

int main(){
	int n,opcao;
	do{
		system("cls");
		printf("\n\nMenu\n1.Empilhar\n2.Desimpilhar\n3.Imprimir\n4.Sair");
		scanf("%d",&opcao);
		switch(opcao){
			case 1:
				entrada_dados();
				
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
void push(char simbolo){
	//printf("\nEmpilhando...\n");
	no *novo=malloc(sizeof(no));
	//precisa verificar se há memoria
	novo->simbolo=simbolo;
	novo->proximo=top;
	top=novo;
	//printf("\nValor %c empilhado",novo->simbolo);
	//system("pause");
}
char pop(){
	char simbolo;
	//printf("\nDesempilhando...\n");
	if(top==NULL){ // caso não tenha nada
	//	printf("\nA pilha está vazia\n");
		return '\0';
	}
	else{
		no *temp;//variavel temporaria para guardar o valor do top naquele momento
		temp=top;
		simbolo=temp->simbolo;
		top=top->proximo;
	//	printf("\n%c Desempilhando com sucesso\n",temp->simbolo);
		free(temp);//libera a memoria de temp
		return simbolo;
	}
	//system("pause");
}
//-----------------------------------------------------
void imprimir(){
	no *temp;
	temp=top;
	printf("\nImprimindo Pilha...\n");
	while(temp!=NULL){
	//	 printf("%c\n",temp->simbolo);
		 temp=temp->proximo;
	}
	system("pause");
}
//----------------------------
void entrada_dados(){
    char expressao[100];

    printf("\nEntre com a expressao: ");
    scanf("%s", expressao);

    int i;
    int balanceada = 1;

    for(i = 0; expressao[i] != '\0'; i++){

        char c = expressao[i];

        if(c == '(' || c == '[' || c == '{'){
            push(c);
        }

        else if(c == ')' || c == ']' || c == '}'){

            if(top == NULL){
                balanceada = 0;
                break;
            }

            char abertura = pop();

            if(
               (c == ')' && abertura != '(') ||
               (c == ']' && abertura != '[') ||
               (c == '}' && abertura != '{')
            ){
                balanceada = 0;
                break;
            }
        }
    }  

    if(top != NULL){
        balanceada = 0;
    }

    if(balanceada){
        printf("\nExpressao balanceada!\n");
        system("pause");
    }
    else{
        printf("\nExpressao nao balanceada!\n");
        system("pause");
    }

} 
