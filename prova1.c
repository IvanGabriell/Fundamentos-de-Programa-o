#include <stdio.h>
#include <stdlib.h>

int main () {

    float media = 0, n[10];
    int media1 = 0;
    float soma = 0;

    for (int i = 0; i < 10; i++) {
        scanf("%f", &n[i]);
        soma += n[i];
    }

    media = soma/10;

    for (int i = 0; i < 10; i++) {
        if (n[i] > media) {
            media1++;
        }
    }

    printf("\n%.2f\n",media);
    printf("Numeros acima da media: %d", media1);


    return 0;
}