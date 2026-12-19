#ifndef __PUNTI_H__
#define __PUNTI_H__
// #define …
#define M 10
#define VMAX 1000
#define VMIN -1000
// typedef …
//STRUCT
typedef struct Tpunto{
	float x,y,z;
}Tpunto;

typedef struct Tgraf{
	Tpunto punti[M];
	int dim;
}Tgraf;
// I prototipi delle funzioni
// FUNCTIONS
void init(Tgraf *g);
void initPunto(Tpunto *p);
void stampa(Tgraf *g);
void stampaPunto(Tpunto *p);
#endif 

