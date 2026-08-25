#include <stdio.h>

int main() {
    float salario, bonus, salarioFinal;
    float percentual;

    printf("Digite o salario mensal: R$ ");
    scanf("%f", &salario);

    if (salario < 3000.00) {
        percentual = 10.0;
        bonus = salario * 0.10;
    } else {
        percentual = 5.0;
        bonus = salario * 0.05;
    }

    salarioFinal = salario + bonus;

    printf("\n===== CALCULO DO BONUS =====\n");
    printf("Salario original: R$ %.2f\n", salario);
    printf("Percentual de bonus: %.0f%%\n", percentual);
    printf("Valor do bonus: R$ %.2f\n", bonus);
    printf("Salario final: R$ %.2f\n", salarioFinal);

    return 0;
}