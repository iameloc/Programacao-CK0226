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


NoArv * p;

int resp;


// -- escreva seu código abaixo, não altere esta linha

int checa(NoArv * p, int minimo, int maximo){
  if(p==NULL) return 1;
  if(p->valor<minimo || p->valor>maximo) return 0;
  else return checa(p->esq,minimo,p->valor-1)*checa(p->dir,minimo+1,maximo);
}

int main() {
  resp = checa(p, INT_MIN, INT_MAX);
}
