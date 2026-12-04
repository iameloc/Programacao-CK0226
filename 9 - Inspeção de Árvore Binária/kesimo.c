// inclua as bibliotecas e definas as variáveis globais de entrada e saída do modelo
#include <stdlib.h>
#include <stdio.h>
#include <math.h>
typedef struct NoArv{
	int valor;
	struct NoArv * esq;
	struct NoArv * dir;
} NoArv;


NoArv * p;

int k = 2;

int resp;


// -- escreva seu código abaixo, não altere esta linha

int cont = 0;

void kesimo(NoArv * p, int k){
  if(p==NULL) return;
  kesimo(p->esq,k);
  cont++;
  if(cont==k){
    resp = p->valor;
    return;
  }
  kesimo(p->dir,k);
}

int main() {
  kesimo(p,k);
}
