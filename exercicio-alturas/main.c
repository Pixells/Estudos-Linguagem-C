#include <stdio.h>

void limpar_entrada() {
    char c;
    while ((c = getchar()) != '\n' && c != EOF) {}
}

int main() {

    int N, i;

    printf("Quantas pessoas serao digitadas? ");
    scanf("%d", &N);

    char nome[N][50];
    int idade[N], contIdade;
    double altura[N], mediaAlturas, somaAltura;

    for (i = 0; i < N; i++) {
        printf("Dados da %da pessoa: \n", i+1);
        printf("Nome: ");
        limpar_entrada();
        fgets(nome[i], 50, stdin);
        printf("Idade: ");
        scanf("%d", &idade[i]);
        printf("Altura: ");
        scanf("%lf", &altura[i]);
        printf("\n");
    }

    somaAltura = 0;
    for (i = 0; i < N; i++) {
        somaAltura = somaAltura + altura[i];
    }

    mediaAlturas = 0;
    mediaAlturas = (double) somaAltura / N;
    printf("Altura media: %.2lf\n", mediaAlturas);

    contIdade = 0;
    for (i = 0; i < N; i++) {
        if (idade[i] < 16) {
            contIdade++;
        }
    }

    double menores = (double)((contIdade * 100) / N);

    printf("Pessoas com menos de 16 anos: %.1lf %%\n", menores);

    for (i = 0; i < N; i++) {
        if (idade[i] < 16) {
            printf("%s", nome[i]);
        }
    }

    return 0;
}
