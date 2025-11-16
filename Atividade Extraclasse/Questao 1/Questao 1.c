#include <stdio.h>

#define TAM 10

float calcular_media(int v[]) {
    int soma = 0;
    for (int i = 0; i < TAM; i++) {
        soma += v[i];
    }
    return (float)soma / TAM;
}

int maior_valor(int v[]) {
    int maior = v[0];
    for (int i = 1; i < TAM; i++) {
        if (v[i] > maior) {
            maior = v[i];
        }
    }
    return maior;
}

int menor_valor(int v[]) {
    int menor = v[0];
    for (int i = 1; i < TAM; i++) {
        if (v[i] < menor) {
            menor = v[i];
        }
    }
    return menor;
}

int contar_pares(int v[]) {
    int cont = 0;
    for (int i = 0; i < TAM; i++) {
        if (v[i] % 2 == 0) {
            cont++;
        }
    }
    return cont;
}

int main() {
    int vetor[TAM];

    printf("Digite 10 numeros inteiros:\n");
    for (int i = 0; i < TAM; i++) {
        printf("Numero %d: ", i + 1);
        scanf("%d", &vetor[i]);
    }

    float media = calcular_media(vetor);
    int maior = maior_valor(vetor);
    int menor = menor_valor(vetor);
    int pares = contar_pares(vetor);

    printf("\nResultados:\n");
    printf("Media: %.2f\n", media);
    printf("Maior valor: %d\n", maior);
    printf("Menor valor: %d\n", menor);
    printf("Quantidade de pares: %d\n", pares);

    return 0;
}