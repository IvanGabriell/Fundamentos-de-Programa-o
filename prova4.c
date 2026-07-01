/*
Implemente funções reais
Receba 3 inteiros: a, b, c
e informe se a equacao a*x^2 + b*x^2 + c se possui raizes
Seu resultado maior que 0
Caso sim retorne 1 caso contrario retorne 0
*/

#include <stdio.h>

int possuiRaizesReais (int a, int b, int c);

int possuiRaizesReais (int a, int b, int c) {
    int delta;
    delta = b * b - 4 * a * c;
    if (delta > 0) {
        return 1;
    }
    return 0;
}

int main () {
    int a, b, c;
    
    scanf("%d %d %d", &a, &b, &c);

    int resultado = possuiRaizesReais(a, b, c);
    if (resultado)
        printf("Possui Raiz\n");
    else
        printf("Nao possui raiz\n");
    return 0;
}
