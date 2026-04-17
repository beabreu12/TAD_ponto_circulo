
#ifndef CIRCULO_H       /* 1. Se CIRCULO_H ainda não foi definido... */
#define CIRCULO_H       /* 2. Defina-o agora */
#include "ponto.h"     /* Incluir a interface ponto */

// DEFININDO TIPO CIRCULO
typedef struct circulo Circulo;

// FUNCAO PARA CRIAR UM CIRCULO COM CENTRO (x,y) E RAIO r
Circulo* circ_cria (float x, float y, float r);

// FUNCAO PARA LIBERAR A MEMORIA DO CIRCULO CRIADO
void circ_libera ( Circulo* c);

// FUNCAO PARA CALCULAR A AREA DO CIRCULO
float circ_area ( Circulo* c);

// FUNCAO PARA DETERMINIR SE UM PONTO ESTA INSCRITO NO CIRCULO
int circ_interior ( Circulo* c, Ponto* p);

// FUNCAO PARA SALVAR PONTO p COM AS COORDENADAS DO CENTRO DO CIRCULO 
Ponto* circ_centro(Circulo* c);

#endif