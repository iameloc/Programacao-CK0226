// inclua as bibliotecas e definas as variáveis globais de entrada e saída do modelo
#include <stdlib.h>
#include <stdio.h>
#include <math.h>
#include <string.h>
#include <limits.h> //INT_MIN e INT_MAX
typedef struct NoArv{
	int valor;
	struct NoArv * esq;
	struct NoArv * dir;
} NoArv;

NoArv * criar_no(int valor, NoArv * esq, NoArv * dir){
	NoArv * no = malloc(sizeof(NoArv));
	no->valor = valor;
	no->esq = esq;
	no->dir = dir;
	return no;
}

int hmin(int N){
	int h = 0;
	N++;
	while(N>0){
		N = N/2;
		h++;
	}
	return h-1;
}

NoArv * p;

int resp;


// -- escreva seu código abaixo, não altere esta linha

int checa(NoArv * p){
  if(p==NULL) return 0;
  if(checa(p->esq)==0 && checa(p->dir)==0){
    if(p->esq==NULL && p->dir==NULL) return 1;
    else return 0;
  }else if(checa(p->esq)==1 && checa(p->dir)==1) return 1;
  else return 0;
}

int main() {
  resp = checa(p);
}
