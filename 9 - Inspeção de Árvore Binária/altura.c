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

int max(int a, int b){
  return a>=b ? a : b;
}

int altura(NoArv *  p){
  if(p==NULL) return 0;

  return max(altura(p->esq),altura(p->dir)) + 1;
}

int main() {
  resp = altura(p);
}
