#include <stdio.h>
#include <string.h>

void limpar_entrada() {
    char c;
    while ((c = getchar()) != '\n' && c != EOF) {}
}

int main(){

    char name1[50], name2[50];
    int age1, age2;
    double mediaIdades;

    printf("Dados da primeira pessoa: \n");
    printf("Nome: ");
    gets(name1);
    printf("Idade: ");
    scanf("%d", &age1);

    printf("\n");
    printf("Dados da segunda pessoa: \n");
    printf("Nome: ");
    limpar_entrada();
    gets(name2);
    printf("Idade: ");
    scanf("%d", &age2);

    mediaIdades = (double)(age1 + age2) / 2;

    printf("\n");
    printf("A idade media de %s e %s eh de %.1lf\n", name1, name2, mediaIdades);

    return 0;
}
