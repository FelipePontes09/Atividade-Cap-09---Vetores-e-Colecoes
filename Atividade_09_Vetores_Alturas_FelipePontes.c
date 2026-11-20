#include <stdio.h>

int main() {
    int n, i;

    printf("Quantas pessoas serao digitadas? ");
    scanf("%d", &n);

    // Declaração dos vetores paralelos com base em N
    char nomes[n][50];
    int idades[n];
    double alturas[n];

    // Leitura dos dados de cada pessoa
    for (i = 0; i < n; i++) {
        printf("Dados da %da pessoa:\n", i + 1);
        printf("Nome: ");
        scanf("%s", nomes[i]);
        printf("Idade: ");
        scanf("%d", &idades[i]);
        printf("Altura: ");
        scanf("%lf", &alturas[i]);
    }

    // Cálculo da altura média
    double somaAlturas = 0;
    for (i = 0; i < n; i++) {
        somaAlturas += alturas[i];
    }
    double mediaAlturas = somaAlturas / n;

    // Cálculo da porcentagem de pessoas com menos de 16 anos
    int contMenores = 0;
    for (i = 0; i < n; i++) {
        if (idades[i] < 16) {
            contMenores++;
        }
    }
    double porcentagemMenores = ((double) contMenores / n) * 100.0;

    // Exibição dos resultados finais
    printf("\nAltura media: %.2f\n", mediaAlturas);
    printf("Pessoas com menos de 16 anos: %.1f%%\n", porcentagemMenores);

    // Exibição dos nomes das pessoas com menos de 16 anos
    for (i = 0; i < n; i++) {
        if (idades[i] < 16) {
            printf("%s\n", nomes[i]);
        }
    }

    return 0;
}