#include <stdio.h>

#define CAPACIDADE 10

/* Struct que representa cada posicao do array.
   Em vez de guardar "float" puro, guardamos essa struct — assim o
   array passa a ser um array de structs (o float fica dentro dela). */
typedef struct {
    float valor;
} Elemento;

/* Exercicio 1 - buscarElemento */
int buscarElemento(const Elemento vetor[], int tamanho, float valor) {
    for (int i = 0; i < tamanho; i++) {
        if (vetor[i].valor == valor) {
            return i;
        }
    }
    return -1;
}

/* Exercicio 2 - obterElemento */
int obterElemento(const Elemento vetor[], int tamanho, int indice, Elemento *resultado) {
    if (indice < 0 || indice >= tamanho) {
        return 0;
    }
    *resultado = vetor[indice];
    return 1;
}

/* Exercicio 3 - inserirInicio */
int inserirInicio(Elemento vetor[], int *tamanho, int capacidade, float valor) {
    if (*tamanho >= capacidade) {
        return 0;
    }
    for (int i = *tamanho; i > 0; i--) {
        vetor[i] = vetor[i - 1];
    }
    vetor[0].valor = valor;
    (*tamanho)++;
    return 1;
}

void imprimir(const Elemento vetor[], int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        printf("%.1f ", vetor[i].valor);
    }
    printf("\n");
}

int main(void) {
    Elemento vetor[] = {
        {2.0f}, {3.0f}, {5.0f}, {7.0f}, {11.0f}, {13.0f}, {17.0f}, {19.0f}
    };
    int tamanho = 8;
    Elemento resultado;

    printf("Indice de 11.0: %d\n", buscarElemento(vetor, tamanho, 11.0f));
    printf("Indice de 20.0: %d\n", buscarElemento(vetor, tamanho, 20.0f));

    if (obterElemento(vetor, tamanho, 5, &resultado)) {
        printf("vetor[5] = %.1f\n", resultado.valor);
    } else {
        printf("Indice invalido\n");
    }

    Elemento vetor3[CAPACIDADE] = {
        {10.0f}, {20.0f}, {30.0f}, {40.0f}
    };
    int tamanho3 = 4;
    inserirInicio(vetor3, &tamanho3, CAPACIDADE, 5.0f);
    imprimir(vetor3, tamanho3);

    return 0;
}