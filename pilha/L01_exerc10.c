/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
/*10.Construma um progama em linguagem C que implemente uma FILA
contendo o 
nome e idade de 10 pessoas fornecidas pelo usuário.
Posteriormente, monte mais duas filas (FILA2 e FILA3) onde a primeira
deverá conter as pessoas até 30 anos e a segunda acima de 30
. Apresente
as duas novas filas ao usuário e posteriormente encerre o programa,
liberando a memória das três filas. Obs. A fila inicial deverá ser esvaziada ao
final do processo.*/

#include <stdio.h>
#include <stdlib.h>
typedef struct pessoa{
    char nome[50];
    int idade;
    
}Pessoa;

typedef struct apelido_no{
     Pessoa dado;
    struct apelido_no *proximo;
}no;

void enqueue(Pessoa p, no **frente,no **fim);
void dequeue(no **frente, no **fim);
void imprimir(no *frente, char titulo[]);
void redistribuir();
Pessoa  entrada_dados();



//-------------FILA 1-----------------------
no *frente=NULL;
no *fim=NULL;
//---------------FILA 2-----------------------------
no *frente2=NULL;
no *fim2=NULL;
//---------------FILA 3--------------------------------
no *frente3=NULL;
no *fim3=NULL;
//------------------------------------------------

int main(){
 int n,opcao;
 
 do{
     
     
       // system("cls");
        printf("\n=========== MENU ===========\n");
        printf("1. Enfileirar (Fila 1)\n");
        printf("2. Desenfilerar)\n");
        printf("3.Imprimir\n");
        printf("4. Redistribuir filas\n");
        printf("5. Sair\n");
       

        printf("\nEscolha uma opcao: ");
        scanf("%d",&opcao);
        switch(opcao){
        	int i;
            case 1:
            for(i=0;i<10;i++){
                Pessoa p=entrada_dados();
                enqueue(p, &frente, &fim);
                
            }
            
            break;
            case 2:
            int fila;
            printf("Remover qual fila(1 a 3)? ");
            printf("\n 1-Fila,2-Fila,3-Fila");
            scanf("%d",&fila);
            if (fila == 1) {
    dequeue(&frente, &fim);
}
else if (fila == 2) {
    dequeue(&frente2, &fim2);
}
else if (fila == 3) {
    dequeue(&frente3, &fim3);
}
else {
    printf("\nFila invalida\n");
}
            
            case 3:
             system("cls");
                imprimir(frente, "--- FILA 1 ---");
                imprimir(frente2, "--- FILA 2 ---");
                imprimir(frente3, "--- FILA 3 ---");
                // system("pause");
                break;
            case 4:
            redistribuir();
                break;

            
        }
 }while(opcao!=5);

   
}
void enqueue(Pessoa p, no **frente, no **fim){
    printf("\n ENFILERANDO...\n");
    no *novo=malloc(sizeof(no));
    novo->dado=p;
    novo->proximo=NULL;
    
    if(*fim==NULL){
        *frente=novo;
        *fim=novo;
    }else{
        (*fim)->proximo=novo;
        *fim=novo;
    }printf("\nUsuário %s enfilerado\n",novo->dado.nome);
    //system("pause");
}
void dequeue(no **frente, no **fim)
{
    printf("\nDESENFILEIRANDO...\n");

    if(*frente == NULL)
    {
        printf("A fila esta vazia\n");
        return;
    }

    no *temp = *frente;

    *frente = (*frente)->proximo;

    printf("%s desenfileirado\n", temp->dado.nome);

    free(temp);

    if(*frente == NULL)
    {
        *fim = NULL;
    }
}

void imprimir(no *frente, char titulo[])
{
    no *temp = frente;

    printf("\n%s\n", titulo);

    while(temp != NULL)
    {
        printf("%s - %d anos\n",
               temp->dado.nome,
               temp->dado.idade);

        temp = temp->proximo;
    }
}
Pessoa entrada_dados() {
    Pessoa p;
    printf("Nome: ");
    scanf("%s", p.nome);
    printf("Idade: ");
    scanf("%d", &p.idade);

    return p;
}

void redistribuir(){
    no *temp;
    while(frente!=NULL){
        temp=frente;//ele recebe o primeiro valor
        Pessoa p=temp->dado;//recebe o dado temporário
        frente=frente->proximo;//vai para o proximo 
        if(p.idade<=30){ //se menor = a 30 
            enqueue(p,&frente2,&fim2);
        }else{//se não
            enqueue(p,&frente3,&fim3);
        }
        free(temp);//libera
    }
    if(frente==NULL){
        fim=NULL;
    }
    printf("\nREDISTRIBUIÇÃO CONCLUÍDA\n");
}
