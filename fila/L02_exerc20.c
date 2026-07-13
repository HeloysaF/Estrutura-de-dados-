#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct lista{
    char nome[50];
    int retirou;
    struct lista *proximo;
}Lista;

typedef struct fila{
    char nome[50];
    struct fila *proximo;
}Fila;

typedef struct pilha{
    int numero;
    struct pilha *proximo;
}Pilha;

Lista *lista=NULL;
Fila *inicioFila=NULL;
Fila *fimFila=NULL;
Pilha *topo=NULL;

void inserirLista(char nome[]){
    Lista *novo=malloc(sizeof(Lista));

    strcpy(novo->nome,nome);
    novo->retirou=0;
    novo->proximo=NULL;

    if(lista==NULL)
        lista=novo;
    else{
        Lista *aux=lista;

        while(aux->proximo!=NULL)
            aux=aux->proximo;
        aux->proximo=novo;
    }
}

void mostrarLista(){
    Lista *aux=lista;
    printf("\n--- SORTEADOS ---\n");
    while(aux!=NULL){
        printf("%s - ",aux->nome);

        if(aux->retirou)
            printf("Pizza Retirada\n");
        else
            printf("Nao retirou\n");

        aux=aux->proximo;
    }
}

void atualizarStatus(char nome[]){
    Lista *aux=lista;

    while(aux!=NULL){
        if(strcmp(aux->nome,nome)==0){
            aux->retirou=1;
            return;
        }

        aux=aux->proximo;
    }
}

void enqueue(char nome[]){
    Fila *novo=malloc(sizeof(Fila));
    strcpy(novo->nome,nome);
    novo->proximo=NULL;

    if(inicioFila==NULL){
        inicioFila=novo;
        fimFila=novo;
    }
    else{
        fimFila->proximo=novo;
        fimFila=novo;
    }
}

void mostrarFila(){
    Fila *aux=inicioFila;

    printf("\n--- FILA DE ATENDIMENTO ---\n");

    if(aux==NULL){
        printf("Fila vazia\n");
        return;
    }

    while(aux!=NULL){
        printf("%s\n",aux->nome);
        aux=aux->proximo;
    }
}

void dequeue(char nome[]){
    if(inicioFila==NULL)
        return;

    Fila *temp=inicioFila;

    strcpy(nome,temp->nome);
    inicioFila=inicioFila->proximo;
    if(inicioFila==NULL)
        fimFila=NULL;
    free(temp);
}

void push(int numero){
    Pilha *novo=malloc(sizeof(Pilha));
    novo->numero=numero;
    novo->proximo=topo;
    topo=novo;
}

int pop(){
    if(topo==NULL)
        return -1;
    Pilha *temp=topo;
    int numero=temp->numero;
    topo=topo->proximo;
    free(temp);
    return numero;
}

void mostrarPilha(){
    Pilha *aux=topo;

    printf("\n--- PILHA DE PIZZAS ---\n");
    if(aux==NULL){
        printf("Nenhuma pizza pronta\n");
        return;
    }
    while(aux!=NULL){
        printf("Pizza %d\n",aux->numero);
        aux=aux->proximo;
    }
}

void entregarPizza(){
    if(inicioFila==NULL){
        printf("\nNao ha pessoas na fila!\n");
        return;
    }

    if(topo==NULL){
        printf("\nNao ha pizzas prontas!\n");
        return;
    }
    
    char nome[50];
    int pizza;
    dequeue(nome);
    pizza=pop();
    atualizarStatus(nome);
    printf("\n%s recebeu a pizza %d\n",nome,pizza);
}

int main(){
    int op,i,numeroPizza;
    char nome[50];

    do{
    	system("cls");
        printf("\n1-Cadastrar sorteados");
        printf("\n2-Mostrar sorteados");
        printf("\n3-Chegada de pessoa");
        printf("\n4-Mostrar fila");
        printf("\n5-Pizza pronta");
        printf("\n6-Mostrar pilha");
        printf("\n7-Entregar pizza");
        printf("\n0-Sair");

        printf("\nOpcao: ");
        scanf("%d",&op);
        getchar();

        switch(op){
        case 1:
            for(i=1;i<=10;i++){
                printf("Nome do sorteado %d: ",i);
                fgets(nome,50,stdin);
                nome[strcspn(nome,"\n")]='\0';

                inserirLista(nome);
            }
            break;

        case 2:
            mostrarLista();
            break;

        case 3:
            printf("Nome da pessoa que chegou: ");
            fgets(nome,50,stdin);
            nome[strcspn(nome,"\n")]='\0';
            enqueue(nome);
            break;
            
        case 4:
            mostrarFila();
            break;

        case 5:
            printf("Numero da pizza pronta: ");
            scanf("%d",&numeroPizza);
            push(numeroPizza);
            break;

        case 6:
            mostrarPilha();
            break;

        case 7:
            entregarPizza();
            break;
        }

    }while(op!=0);

    return 0;
}
