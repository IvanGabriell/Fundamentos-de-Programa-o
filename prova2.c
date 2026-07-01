/*
DIagonal Principal e secundaria
N e pelo usuario
aloca e desalocada dinamicamente
*/

#include <stdio.h>
#include <stdlib.h>

int main () {

    int **m;
    int qntd = 0;

    printf("Informe a quantidade: \n");
    scanf("%d", &qntd);

    printf("\n");

    m = malloc(qntd*sizeof(int*));

    for (int i = 0; i < qntd; i++) {
        m[i] = malloc(qntd*sizeof(int));
        for (int j = 0; j < qntd; j++) {
           m[j] = malloc(qntd*sizeof(int));
        }
    }

    for (int i = 0; i < qntd; i++) {
        for (int j = 0; j < qntd; j++) {
            scanf("%d", &m[i][j]);
        }
    }

    printf("Diagonal Normal: \n");

    for (int i = 0; i < qntd; i++) {
        printf("%d ", m[i][i]);
    }

    printf("\nDiagonal Secundaria: \n");

    for (int i = 0; i < qntd; i++) {
        printf("%d ", m[i][qntd-1-i]);
    }

    for (int i = 0; i < qntd; i++) {
        free(m[i]);
    }

    free(m);

    return 0;
}