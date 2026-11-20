#include <stdio.h>

int main() {
    int n, i;
    int abaixo = 0, entre = 0, acima = 0;
    double totalCompra = 0.0, totalVenda = 0.0, lucroTotal = 0.0;

    printf("Serao digitados dados de quantos produtos? ");
    scanf("%d", &n);

    // Vetores paralelos para armazenar os dados das N mercadorias
    char nomes[n][50];
    double precoCompra[n];
    double precoVenda[n];

    // Leitura dos dados de cada produto
    for (i = 0; i < n; i++) {
        printf("Produto %d:\n", i + 1);
        printf("Nome: ");
        scanf("%s", nomes[i]);
        printf("Preco de compra: ");
        scanf("%lf", &precoCompra[i]);
        printf("Preco de venda: ");
        scanf("%lf", &precoVenda[i]);
    }

    // Processamento dos lucros e totais
    for (i = 0; i < n; i++) {
        double lucro = precoVenda[i] - precoCompra[i];
        double percentualLucro = (lucro / precoCompra[i]) * 100.0;

        if (percentualLucro < 10.0) {
            abaixo++;
        } else if (percentualLucro <= 20.0) {
            entre++;
        } else {
            acima++;
        }

        totalCompra += precoCompra[i];
        totalVenda += precoVenda[i];
    }

    lucroTotal = totalVenda - totalCompra;

    // Exibição do relatório final
    printf("\nRELATORIO:\n");
    printf("Lucro abaixo de 10%%: %d\n", abaixo);
    printf("Lucro entre 10%% e 20%%: %d\n", entre);
    printf("Lucro acima de 20%%: %d\n", acima);
    printf("Valor total de compra: %.2f\n", totalCompra);
    printf("Valor total de venda: %.2f\n", totalVenda);
    printf("Lucro total: %.2f\n", lucroTotal);

    return 0;
}