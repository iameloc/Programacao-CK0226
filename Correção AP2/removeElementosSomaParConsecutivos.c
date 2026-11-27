#include <stdlib.h>
#include <stdio.h>
#include <math.h>

typedef struct NoLista{
    int valor;
    struct NoLista *prox; 
} NoLista;

NoLista * removeSomaPar(NoLista * p){
    if(p==NULL || p->prox==NULL) return p;

    p->prox = removeSomaPar(p->prox);

    if((p->valor+p->prox->valor)%2==0){
        NoLista * salva = p->prox;
        free(p);
        return salva;
    }else return p;
}

NoLista * p;

int main(){
    p = removeSomaPar(p);
}

/*
erros:
    1. lista nunca era religada; faltava p->prox = remove(p->prox)
    2. avaliação da esquerda para a direita; recursão deve ser feita antes da decisão
    3. descarte de dois nós de uma vez; remove(p->prox->prox)
    4. uso de memória já liberada; return remove(p->prox) logo após de free(p)
*/

/*
aprendizados:
    1. fazer encadeamento; retorno precisa ser religado; p->prox = removeSomaPar(p->prox)
    2. guardar antes de liberar nó
    3. fazer teste de mesa
    4. recursão deve ser simples
*/