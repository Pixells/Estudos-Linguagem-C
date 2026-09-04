#include <stdio.h>


int main() {

    int x, soma, cont;
    double media;

    printf("Digite as idades: \n");
    scanf("%d", &x);


    soma = 0;
    cont = 0;

    if (x >= 0) {

        while (x >= 0) {
            soma = soma + x;
            cont = cont + 1;

            scanf("%d", &x);
        }

        media = (double) soma / cont;

        printf("\nMEDIA = %.2lf\n", media);

    } else {
        printf("\nIMPOSSIVEL CALCULAR\n");
    }


    return 0;
}
