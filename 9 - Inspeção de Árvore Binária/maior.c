// inclua as bibliotecas e definas as variáveis globais de entrada e saída do modelo
#include <stdlib.h>
#include <stdio.h>
#include <math.h>
#include <string.h>
typedef struct NoArv{
	int valor;
	struct NoArv * esq;
	struct NoArv * dir;
} NoArv;

typedef struct NoLista{
	int valor;
	struct NoLista * prox;
} NoLista;

NoLista * criar_no_lista(int valor, NoLista * prox){
	NoLista * no = malloc(sizeof(NoLista));
	no->valor = valor;
	no->prox = prox;
	return no;
}

int k = 2;

NoArv * p;

NoLista * q;



// -- escreva seu código abaixo, não altere esta linha

NoLista * q = NULL;
NoLista * m;

NoLista * maior(NoArv * p, int k){
  if(p==NULL) return NULL;

  if(p->valor>=k){
    maior(p->esq, k);
    if(q==NULL){
      q = criar_no_lista(p->valor,NULL);
      m = q;
    }else{
      m->prox = criar_no_lista(p->valor,NULL);
      m = m->prox;
    }
    maior(p->dir, k);
  }else{
    maior(p->dir, k);
  }
  return q;
}

int main() {
  q = maior(p, k);
}
