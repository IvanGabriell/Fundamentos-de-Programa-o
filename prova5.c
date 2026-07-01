/*
implemente uma fucao trocarValor troque 2 variaveis como parametro
exemplo x = 10 e y = 20
apos o uso da funcao trocarValor teremos x = 20 e y = 10;
*/

#include <stdio.h>

void trocarValor (int *x, int *y);

void trocarValor (int *x, int *y) { 
    int aux;
    
    aux = *x;
    *x = *y;
    *y = aux;

}

int main () {

    int x, y;
    int aux = 0;

    scanf("%d", &x);
    scanf("%d", &y);

    trocarValor(&x, &y);

    printf("%d %d", x, y);

    return 0;
}