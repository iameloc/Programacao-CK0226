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

int impar(NoArv * p){
  if(p==NULL) return -1;
  if(p->valor%2!=0){
    if(p->valor>impar(p->esq)&&p->valor>impar(p->dir)) return p->valor;
    else return max(impar(p->esq),impar(p->dir));
  }else{
    if(impar(p->esq)==-1&&impar(p->dir)==-1 ) return -1;
    else{
      if(impar(p->esq)==-1) return impar(p->dir);
      if(impar(p->dir)==-1) return impar(p->esq);
    }
  }

}

int main() {
  resp = impar(p);
}
