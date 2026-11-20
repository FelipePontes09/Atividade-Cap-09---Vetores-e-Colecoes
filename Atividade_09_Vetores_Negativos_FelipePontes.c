#include <stdio.h>

int main() {
    int n;

    // Lê a quantidade de números (N <= 10)
    printf("Quantos numeros voce vai digitar? ");
    scanf("%d", &n);

    // Declara o vetor com tamanho fixo de 10 (conforme a restrição N <= 10)[cite: 8]
    int vetor[10];

    // Loop para ler os N números e armazená-los no vetor[cite: 8]
    for (int i = 0; i < n; i++) {
        printf("Digite um numero: ");
        scanf("%d", &vetor[i]);
    }

    // Mostra o cabeçalho dos números negativos
    printf("\nNUMEROS NEGATIVOS:\n");

    // Loop para percorrer o vetor e exibir apenas os números negativos
    for (int i = 0; i < n; i++) {
        if (vetor[i] < 0) {
            printf("%d\n", vetor[i]);
        }
    }

    return 0;
}