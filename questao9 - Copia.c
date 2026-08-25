
#include <stdio.h>

int main() {
    float valorCompra, desconto, valorFinal;
    float percentual;

    printf("Digite o valor total da compra: R$ ");
    scanf("%f", &valorCompra);

    if (valorCompra >= 500.00) {
        percentual = 15.0;
        desconto = valorCompra * 0.15;
    } else {
        percentual = 5.0;
        desconto = valorCompra * 0.05;
    }

    valorFinal = valorCompra - desconto;

    printf("\n===== DESCONTO DA COMPRA =====\n");
    printf("Valor original: R$ %.2f\n", valorCompra);
    printf("Percentual de desconto: %.0f%%\n", percentual);
    printf("Valor do desconto: R$ %.2f\n", desconto);
    printf("Valor final da compra: R$ %.2f\n", valorFinal);

    return 0;
}