# include <stdlib.h>    // NECESSARIO PARA  malloc , free, exit
# include <stdio.h>     // NECESSARIO PARA  printf, scanf 
# include <math.h>      // NECESSARIO PARA  sqrt, pow 
# include "ponto.h"
# include "circulo.h"

int main (void ){

    Circulo* c1 = circ_cria(0.0, 0.0, 5.0);
    Circulo* c2 = circ_cria(4.0, 3.0, 2.0);
    
    Ponto* p_teste = pto_cria(1.0, 7.0);

    // VERIFICANDO SE OS CIRCULOS FORAM CRIADOS
    if (c1 == NULL || c2 == NULL) {
        printf("Erro na alocação dos circulos!\n");
        return 1;
    }

    if (p_teste == NULL) {
        printf("Erro ao alocar memoria para o ponto!\n");
        return 1;
    }

    // CALCULANDO A AREA DE CADA CIRCULO
    printf("Area do Circulo 1: %.2f\n", circ_area(c1));
    printf("Area do Circulo 2: %.2f\n", circ_area(c2));


    // TESTE 1: UM PONTO QUALQUER ESTA DENTRO DO CIRCULO c1?
    if (circ_interior(c1, p_teste)) {
        printf("\n O ponto (10,12) esta dentro do Circulo 1.\n");
    } else {
        printf("\n O ponto (10,12) esta fora do Circulo 1.\n");
    }

    // ======================================================================

    // TESTE 2: O CENTRO DO CIRCULO c2 ESTA INSCRITO NO CIRCULO c1?
    
    // SALVANDO O CENTRO DO CIRCULO EM UMA VARIAVEL ponto SEPARADA
    Ponto* p1 = circ_centro(c2);

    // ACESSANDO AS COORDENADAS SEPARADAMENTE DO CENTRO DE c2
    float x, y;
    pto_acessa(p1, &x, &y);

    if (circ_interior(c1, p1)) {
        printf("O centro do Circulo 2 esta contido no Circulo 1.\n");
    } else {
        printf("O centro do Circulo 2 esta fora do Circulo 1.\n");
    }

    circ_libera(c1);
    circ_libera(c2);
    pto_libera(p_teste);
    printf("\n \n Memorias liberadas com sucesso.\n \n");

    return 0;
}

