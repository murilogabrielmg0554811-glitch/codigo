#include <stdio.h>

int main() {
    float numero;

    printf("Digite um numero: ");
    scanf("%f", &numero);

    if (numero >= 0) {
        printf("O numero e positivo.\n");
    } else {
        printf("O numero e negativo.\n");
    }

    return 0;  
}