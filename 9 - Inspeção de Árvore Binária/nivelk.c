// inclua as bibliotecas e definas as variáveis globais de entrada e saída do modelo
#include <stdlib.h>
#include <stdio.h>
#include <math.h>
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

NoLista * elenivel(NoArv * r, int nivel, int k){
  if(r==NULL) return NULL;
  if(nivel==k){
    if(q==NULL){
      q = criar_no_lista(r->valor,NULL);
      m = q;
    }else{
      m->prox = criar_no_lista(r->valor,NULL);
      m = m->prox;
    }
  }else{
    elenivel(r->esq, nivel+1, k);
    elenivel(r->dir, nivel+1, k);
  }
  return q;
  
}

int main() {
  q = elenivel(p,1,k);
}
