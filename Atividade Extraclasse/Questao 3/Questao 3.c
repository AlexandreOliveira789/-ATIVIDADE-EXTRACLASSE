#include <stdio.h>

int somar_digitos(int n) {
    int soma = 0;



    while (n > 0) {
        soma += n % 10;  // pega o último dígito
        n /= 10;         // remove o último dígito
    }

    return soma;
}

int main() {
    int numero;

    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);

    printf("A soma dos digitos é: %d\n", somar_digitos(numero));

    return 0;
}
