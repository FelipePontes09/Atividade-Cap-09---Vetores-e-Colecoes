#include <stdio.h>

int main() {
    int n;

    printf("Quantos numeros voce vai digitar? ");
    scanf("%d", &n);

    float vetor[10];
    float soma = 0.0;

 
    for (int i = 0; i < n; i++) {
        printf("Digite um numero: ");
        scanf("%f", &vetor[i]);
        soma += vetor[i]; 
    }

  
    printf("\nVALORES =");
    for (int i = 0; i < n; i++) {
        printf(" %.2f", vetor[i]);
    }
    printf("\n");

  
    printf("SOMA = %.2f\n", soma);

  
    float media = soma / n;
    printf("MEDIA = %.2f\n", media);

    return 0;
}