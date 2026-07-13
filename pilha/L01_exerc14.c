
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct apelido_no{
    int dado;
    struct apelido_no *proximo;
}no;
no *top=NULL;
no *topPar=NULL;
no *topImpar=NULL;

void push(int item);
void pushPar(int item);
void pushImpar(int item);
void pop();
void popPar();
void popImpar();
void imprimir(no *topo,char nome[]);
void separar();
int entrada_dados();
int maior();

int main()
{
    int opcao,n,pilha;
    do {
    	system("cls");
        printf("\n----------------MENU---------------------\n");
        printf("\n1-Empilhar\n2-Desempilhar\n3-Imprimir\n4-Quantidade de números maior que 50\n5-Sair \n ");
        scanf("%d",&opcao);
        switch(opcao){
            case 1:
            entrada_dados();
            break;
            case 2:
            	printf("\nRemover qual fila ?\n");
            	printf("\nPilha 1 \n");
            	printf("\nPilha 2\n");
            	printf("\nPilha 3\n");
            	scanf("%d",&pilha);
            	switch(pilha){
            		case 1:
            			pop();
            			break;
            			case 2:
            				popPar();
            				break;
            			case 3:
            				popImpar();
            				break;
				}
				break;
            case 3:
            system("cls");
            imprimir(top,"PILHA 1: ");
            imprimir(topPar,"PILHA 2: ");
            imprimir(topImpar,"PILHA 3: ");
            break;
            case 4:
            printf("%d de numeros maior que 50",maior());
            break;
            
            
        }
        system("pause");
    }while(opcao!=5);
}

void push(int item){
    printf("\nEMPILHANDO...\n");
    no *novo=malloc(sizeof(no));
    novo->dado=item;
    novo->proximo=top;
    top=novo;
    printf("Valor %d empilhado", novo->dado);
    
}

void pushPar(int item){
    no *novo=malloc(sizeof(no));
    novo->dado=item;
    novo->proximo=topPar;
    topPar=novo;
}

void pushImpar(int item){
    no *novo=malloc(sizeof(no));
    novo->dado=item;
    novo->proximo=topImpar;
    topImpar=novo;
}

void pop(){
    printf("\nDESEMPILHANDO\n");
    if(top==NULL){
        printf("\nA pilha está vazia\n");
    }else{
        no *temp;
        temp=top;
       top=top->proximo;
       printf("\nValor %d desempilhado\n",temp->dado);
       free(temp);
    }}
    
    void popPar(){
    printf("\nDESEMPILHANDO\n");
    if(topPar==NULL){
        printf("\nA pilha está vazia\n");
    }else{
        no *temp;
        temp=topPar;
       topPar=topPar->proximo;
       printf("\nValor %d desempilhado\n",temp->dado);
       free(temp);
    }}
    
    void popImpar(){
    printf("\nDESEMPILHANDO\n");
    if(topImpar==NULL){
        printf("\nA pilha está vazia\n");
    }else{
        no *temp;
        temp=topImpar;
       topImpar=topImpar->proximo;
       printf("\nValor %d desempilhado\n",temp->dado);
       free(temp);
    }}
    
    void imprimir(no *topo,char nome[]){
        no *temp;
        temp=topo;
        if(topPar){
        printf("\nImprimindo pilha Par\n");}
        else{
        	printf("Imprimindo Pilha Impar");
		}
        while(temp!=NULL){
            printf("\n%d\n",temp->dado);
            temp=temp->proximo;
        }
       // system("pause");
    }
     int entrada_dados(){
        int num[15],i,j,cont;
        srand(time(NULL));
        for(i=0;i<15;i++){
            num[i]=rand()%91+10;
            
            for (j=0;j<i;j++){
                if(num[i]==num[j]){
                    i--;// voltar a posição
                    break;
                }
            }
            push(num[i]);
        }
        separar();
        }
        
        
        void separar(){
		int valor;
        	while(top!=NULL){
        		valor=top->dado;
        		if(valor%2==0){
        			pushPar(valor);//guarda o valor 
				}else{
					pushImpar(valor);
				}
				pop();
			}
        	
		}
		
		
		int maior(){
			no *temp;
			int cont=0;
			temp=topPar;
			while(temp!= NULL){
				if(temp->dado  >50){
					cont++;
				}
				temp=temp->proximo;
			}
			temp=topImpar;
			while(temp!= NULL){
				if(temp->dado  >50){
					cont++;
				}
				temp=temp->proximo;
			}
			
			return cont;
			
		}
