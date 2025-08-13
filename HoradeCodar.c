#include <stdio.h>

int main() {

    int idade, matricula;
    float altura;
    char nome[50];
     
    printf("Digite seu nome: ");
    scanf("%49s", nome);

    printf("Digite sua idade: ");
    scanf("%d", &idade);

    printf("Digite sua altura: ");
    scanf("%f", &altura);

    printf("Digite sua matricula: ");
    scanf("%d", &matricula);

    printf("\nNome: %s", nome);
    printf("\nIdade: %d", idade);
    printf("\nAltura: %.2f", altura);
    printf("\nMatricula: %d", matricula);

    return 0;
}