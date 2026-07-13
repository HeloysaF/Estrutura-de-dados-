/*
2-Como funcionam as operações (inserção e remoção) em uma PILHA e de uma FILA? Explique.
A operação de inserção pilha também denominada POP funciona da seguinte forma:
Inicialmente haverá um ponteiro apontando para null ,o que significa que a pilha está vazia
Ao inserir um elemento o ponteiro *próximo irá apontar para o antigo elemento, nesse caso o NULL.
Ao realizar uma nova inserção a variável top irá apontar para o novo valor adicionado e o no próximo aponta para o elemento anterior,dessa forma o ultimo dados adicionado estará no topo da pilha.
A operação de remoção da pilha também chamada PUSH funciona da seguinte forma:
Primeiro cria um ponteiro auxiliar denominado tempo que recebe o valor que está no topo.
Assim que essa variável for criada deve mudar o topo de lugar,ele vai para o próximo elemento,enquanto ainda utiliza-se o tempo,para guardar o antigo topo.
Após a mudança de posição do top deve-se utilizar um free na variável auxiliar denominada temp,para liberar a memória e excluir o elemento 
A operação de inserção da fila denominada Enqueue que funciona da seguinte forma:
O ponteiro próximo se inicia como NULL,ou seja, a fila está vazia,são utilizados dois ponteiros ao invés de um como na pilha eles são denominados frente e fim e ambos começam como NULL também.
Ao inserir o primeiro elemento tanto frente como fim receberão esse valor e o no próximo aponta para NULL.
Quando houver novas inserções, quem vai mudar e apontar para esses elemento e o fim,pois a frente aponta apenas para o primeiro elemento que entrou e que será o primeiro a sair.
A operação de excluir da fila denomina-se Dequeue funciona da seguinte forma:
Define um nó temporário para receber o valor de frente e,a frente vai receber o valor que estava armazenado no ponteiro/no próximo,e passa a apontar para ele,ao realizar essa ação libera-se a memória de temp e exclui o elemento que ele guardava, isso é feito sucessivamente até que frente seja NULL  e se frente==NULL então fim==NULL
*/
