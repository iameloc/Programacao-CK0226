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

int resp;


// -- escreva seu código abaixo, não altere esta linha

int folha(NoArv * p){
  if(p==NULL) return 0;
  if(p->esq==NULL && p->dir==NULL) return 1;
  return folha(p->esq)+folha(p->dir);
}

int main() {
  resp = folha(p);
}
