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
int k;

int resp;


// -- escreva seu código abaixo, não altere esta linha

int sucessor(NoArv * p, int k){
  int resp = -1;
  NoArv * q = p;
  while(q!=NULL){
    if(q->valor < k) q = q->dir;
    else{
      resp = q->valor;
      q = q->esq;
    }
  } return resp;
}

int main() {
  resp = sucessor(p,k);
}
