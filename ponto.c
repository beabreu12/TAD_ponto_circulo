# include <stdlib.h>   // NECESSARIO PARA  malloc , free, exit
# include <stdio.h>     // NECESSARIO PARA  printf, scanf 
# include <math.h>      // NECESSARIO PARA  sqrt, pow 
# include "ponto.h"

// TIPO PONTO
struct ponto {
	float x;
	float y;
};

// FUNCAO PARA CRIAR UM ELEMENTO DO TIPO PONTO
Ponto *pto_cria (float x, float y){
    Ponto *p = (Ponto*)malloc(sizeof(Ponto));

    if (p == NULL) {
        printf("\n Memória insuficiente!");
        exit(1);
    }

    p->x = x;
    p->y = y;

    return p;
}

// FUNCAO PARA LIBERAR A MEMORIA DO PONTEIRO DO TIPO PONTO
void pto_libera (Ponto *p){
    free(p);
}

// FUNCAO PARA ACESSAR AS COORDENADAS DE UM PONTO
void pto_acessa (Ponto* p, float *x, float *y){
    *x = p->x;
    *y = p->y;
}

// FUNCAO PARA ATRIBUIR O VALOR DAS COORDENADAS A UM PONTO
void pto_atribui (Ponto *p, float x, float y){
    p->x = x;
    p->y = y;
}

// FUNCAO PARA CALCULAR A DISTANCIA ENTRE DOIS PONTOS
float pto_distancia (Ponto *p1 , Ponto *p2){
    float dx = p2->x - (*p1).x;
    float dy = p2->y - (*p1).y;
    return sqrt(dx*dx + dy*dy);
}


