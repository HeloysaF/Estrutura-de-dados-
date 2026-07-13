/*10.Construma um progama em linguagem C que implemente uma FILA
contendo o nome e idade de 10 pessoas fornecidas pelo usuário.
Posteriormente, monte mais duas filas (FILA2 e FILA3) onde a primeira
deverá conter as pessoas até 30 anos e a segunda acima de 30. Apresente
as duas novas filas ao usuário e posteriormente encerre o programa,
liberando a memória das três filas. Obs. A fila inicial deverá ser esvaziada ao
final do processo.*/


#include <stdio.h>
#include <stdlib.h>

typedef struct Pessoa{
	char nome[50];
	int idade;
}pessoa;

typedef struct apelido_no{
	pessoa p;
	struct apelido_no *proximo;
}no;

no *frente=NULL;
no *fim=NULL;

no *frente2=NULL;
no *fim2=NULL;

no *frente3=NULL;
no *fim3=NULL;

void enqueue1(pessoa p);
void enqueue2(pessoa p);
void enqueue3(pessoa p);
void dequeue1();
void dequeue2();
void dequeue3();
void imprimir1();
void imprimir2();
void imprimir3();
void redistribuir();
pessoa entrada_dados();

int main(){
	pessoa p;
	int fila;
	int opcao;
	do{
		system ("cls");
		printf("\nMENU\n");
		printf("\n1-Enfilerar\n2-Desenfilerar\n3-Imprimir\n4-Redistribuir\n5-Sair ");
		scanf("%d",&opcao);
		switch(opcao){
			case 1:
			   p=entrada_dados();
			  enqueue1(p);
			  break;
			  case 2:
			  	printf("Qual fila deseja desenfilerar?\n1-FILA\n2-FILA\n3-FILA");
			  	scanf("%d",&fila);
			  	switch(fila){
			  		case 1:
			  			dequeue1();
			  			break;
			  			case 2:
			  				dequeue2();
			  				break;
			  				case 3:
			  					dequeue3();
			  					break;
			  					break;
				  }
				  case 3:
				  	imprimir1("FILA 1: ");
				  	imprimir2("FILA 2: ");
				  	imprimir3("FILA 3: ");
			  		break;
			  		case 4:
			  			redistribuir();
			  		
		}
		
	}while(opcao!=5);
}

void enqueue1(pessoa p){
  printf("\nENFILEIRANDO...\n");
  no *novo = malloc(sizeof(no));
  //verifiar disponibilidade de memoria
  novo->p = p;
  novo->proximo = NULL;
  if (fim == NULL) {
    frente = novo;
    fim = novo;
  } else {
    fim->proximo = novo;
    fim = novo;}
  printf("\nNome %s enfileirado\n", novo->p.nome);
  system("pause");
}
  
  void enqueue2(pessoa p){
  printf("\nENFILEIRANDO...\n");
  no *novo = malloc(sizeof(no));
  //verifiar disponibilidade de memoria
  novo->p = p;
  novo->proximo = NULL;
  if (fim2 == NULL) {
    frente2 = novo;
    fim2 = novo;
  } else {
    fim2->proximo = novo;
    fim2 = novo;}
  printf("\nNome %s enfileirado\n", novo->p.nome);
  system("pause");
}

void enqueue3(pessoa p){
  printf("\nENFILEIRANDO...\n");
  no *novo = malloc(sizeof(no));
  //verifiar disponibilidade de memoria
  novo->p = p;
  novo->proximo = NULL;
  if (fim3 == NULL) {
    frente3 = novo;
    fim3 = novo;
  } else {
    fim3->proximo = novo;
    fim3 = novo;}
  printf("\nNome %s enfileirado\n", novo->p.nome);
  system("pause");
}


void dequeue1(){
  printf("\nDESENFILEIRANDO...\n");
  if (frente == NULL)
     printf("A fila está vazia\n");   
  else{
    no *temp = frente;
    frente = frente->proximo;
    if (frente == NULL)
      fim = NULL;
    printf("\n%s desenfileirado com sucesso\n", temp->p.nome);
    free(temp); 
  }   
  system("pause"); 
}


void dequeue2(){
  printf("\nDESENFILEIRANDO...\n");
  if (frente2 == NULL)
     printf("A fila está vazia\n");   
  else{
    no *temp = frente2;
    frente2 = frente2->proximo;
    if (frente2 == NULL)
      fim2 = NULL;
    printf("\n%s desenfileirado com sucesso\n", temp->p.nome);
    free(temp); 
  }   
  system("pause"); 
}


void dequeue3(){
  printf("\nDESENFILEIRANDO...\n");
  if (frente3 == NULL)
     printf("A fila está vazia\n");   
  else{
    no *temp = frente3;
    frente3 = frente3->proximo;
    if (frente3 == NULL)
      fim3 = NULL;
    printf("\n%s desenfileirado com sucesso\n", temp->p.nome);
    free(temp); 
  }   
  system("pause"); 
}

void imprimir1(){
   no *temp = frente;
   printf("\nIMPRIMINDO FILA...\n");  
   while (temp != NULL){
     printf("%s %d \n", temp->p.nome,temp->p.idade);
     temp = temp->proximo;
  }
  system("pause");  
}

void imprimir2(){
   no *temp = frente2;
   printf("\nIMPRIMINDO FILA...\n");  
   while (temp != NULL){
     printf("%s %d \n", temp->p.nome,temp->p.idade);
     temp = temp->proximo;
  }
  system("pause");  
}

void imprimir3(){
   no *temp = frente3;
   printf("\nIMPRIMINDO FILA...\n");  
   while (temp != NULL){
     printf("%s %d \n", temp->p.nome,temp->p.idade);
     temp = temp->proximo;
  }
  system("pause");  
}


pessoa entrada_dados(){
	pessoa p;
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
        pessoa p=temp->p;//recebe o dado temporário
        frente=frente->proximo;//vai para o proximo 
        if(p.idade<=30){ //se menor = a 30 
            enqueue2(temp->p);
        }else{//se não
            enqueue3(temp->p);
        }
        free(temp);//libera
    }
    if(frente==NULL){
        fim=NULL;
    }
    printf("\nREDISTRIBUIÇÃO CONCLUÍDA\n");
}

