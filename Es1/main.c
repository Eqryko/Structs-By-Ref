#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "punti.h"

//MAIN
int main(int argc, char *argv[]) {
	Tgraf g;
	int dim;
	
	srand(time(0));
	
	printf("dim: ");
	scanf("%d",&dim);
	
	g.dim = dim;
	
	init(&g);
	stampa(&g);
	
	return 0;
}


