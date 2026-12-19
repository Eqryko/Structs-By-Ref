#include <stdio.h>
#include <stdlib.h>
#include "punti.h"
//implementazione delle funzioni

//FUNCTIONS
void init(Tgraf *g){
	int i;
	for(i=0;i<g->dim;i++) initPunto(&g->punti[i]);
}

void initPunto(Tpunto *p){
	p->x = (float) (rand() % (VMAX - VMIN+1)+VMIN)/100;
	p->y = (float) (rand() % (VMAX - VMIN+1)+VMIN)/100;
	p->z = (float) (rand() % (VMAX - VMIN+1)+VMIN)/100;
}

void stampa(Tgraf *g){
	int i;
	for(i=0;i<g->dim;i++) stampaPunto(&g->punti[i]);
}

void stampaPunto(Tpunto *p){
	printf("[%.2f,%.2f,%.2f]\n",p->x,p->y,p->z);
}
