#include <stdlib.h>
#include <math.h>
#include "circulo.h"

#define PI 3.14159

// DEFININDO TIPO CIRCULO
struct circulo {
    Ponto* p; // O centro do círculo é um TAD Ponto
    float r;  // O raio
};

// FUNCAO PARA CRIAR UM CIRCULO DE CENTRO (x,y) E RAIO r
Circulo* circ_cria(float x, float y, float r) {

    Circulo* c = (Circulo*) malloc(sizeof(Circulo));
    if (c != NULL) {
        c->p = pto_cria(x, y); // Cria o ponto interno
        c->r = r;
    }
    return c;
}

// FUNCAO PARA LIBERAR A MEMORIA DO PONTEIRO DO TIPO CIRCULO
void circ_libera(Circulo* c) {
    pto_libera(c->p); // Importante: libera primeiro o ponto interno!
    free(c);          // Depois libera o círculo
}

// FUNCAO PARA CALCULAR A AREA DO CIRCULO
float circ_area(Circulo* c) {
    return PI * c->r * c->r;
}

// FUNCAO PARA DETERMINIR SE UM PONTO ESTA INSCRITO NO CIRCULO
int circ_interior(Circulo* c, Ponto* p) {
    float d = pto_distancia(c->p, p);
    return (d <= c->r);
}

// FUNCAO PARA SALVAR PONTO p COM AS COORDENADAS DO CENTRO DO CIRCULO 
Ponto* circ_centro(Circulo* c) {
    return c->p;
}