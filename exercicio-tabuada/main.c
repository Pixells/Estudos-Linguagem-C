#include <stdio.h>

int main() {

    int n, i, soma;

    printf("Deseja a tabuada para qual valor? ");
    scanf("%d", &n);
    printf("\n");

    soma = 0;

    for (i = 1; i <= 10; i++) {
        soma = n * i;
        printf("%d X %d = %d\n", n, i, soma);
    }

    return 0;
}
