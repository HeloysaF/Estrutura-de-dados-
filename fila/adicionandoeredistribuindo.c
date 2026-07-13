#include <stdlib.h>
#include <stdio.h>

void enqueue(int item); // enfileirar
void dequeue();     // desenfileirar
void imprimir();
int entrada_dados();
//----------------------------------------
typedef struct apelido_no{
  int dado;
  struct apelido_no *proximo;
} no;

no *frente = NULL;
no *fim = NULL;

int main(){
  int n, opcao;
  do {  
    system("cls");
    printf("\n\nMenu\n1. Enfileirar \n");
    printf("2. Desenfileirar\n3. Imprimir \n4. Sair");
    printf("\nEscolha uma opcao (0-4): ");
    scanf("%d", &opcao);
    switch (opcao){
      case 1:
        n = entrada_dados();
        enqueue(n); // enfileirar
        break;
      case 2:
        dequeue(); // desenfileirar
        break;
      case 3:
        imprimir();
        break;          
    }
  } while (opcao != 4);
  system("pause");
  return 0;
}
//----------------------------------------
void enqueue(int item){
  printf("\nENFILEIRANDO...\n");
  no *novo = malloc(sizeof(no));
  //verifiar disponibilidade de memoria
  novo->dado = item;
  novo->proximo = NULL;
  if (fim == NULL) {
    frente = novo;
    fim = novo;
  } else {
    fim->proximo = novo;
    fim = novo;}
  printf("\nValor %d enfileirado\n", novo->dado);
  system("pause");
}
//----------------------------------------
void dequeue(){
  printf("\nDESENFILEIRANDO...\n");
  if (frente == NULL)
     printf("A fila está vazia\n");   
  else{
    no *temp = frente;
    frente = frente->proximo;
    if (frente == NULL)
      fim = NULL;
    printf("\n%d desenfileirado com sucesso\n", temp->dado);
    free(temp); 
  }   
  system("pause"); 
}
//----------------------------------------
void imprimir(){
   no *temp = frente;
   printf("\nIMPRIMINDO FILA...\n");  
   while (temp != NULL){
     printf("%d \n", temp->dado);
     temp = temp->proximo;
  }
  system("pause");  
}
//----------------------------------------
int entrada_dados(){
  int valor;
  printf("\nEntre com valor a enfileirar: ");
  scanf("%d", &valor);
  return valor;
}

