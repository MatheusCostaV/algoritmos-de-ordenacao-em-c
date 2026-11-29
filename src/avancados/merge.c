#include "../algoritmos.h"
#include <stdio.h>
#include <stdlib.h>

static void ordenarTrecho(int v[], int aux[], int inicio, int fim, Metricas *m);

void mergeSort(int v[], int n, Metricas *m)
{
    if (n < 2) {
        return;
    }

    int *aux = malloc((size_t)n * sizeof *aux);
    if (aux == NULL) {
        fputs("Merge Sort: falha ao alocar vetor auxiliar.\n", stderr);
        exit(EXIT_FAILURE);
    }

    ordenarTrecho(v, aux, 0, n, m);
    free(aux);
}
static void ordenarTrecho(int v[], int aux[], int inicio, int fim, Metricas *m)
{
    if (fim - inicio < 2) {
        return;
    }

    int meio = inicio + (fim - inicio) / 2;
    ordenarTrecho(v, aux, inicio, meio, m);
    ordenarTrecho(v, aux, meio, fim, m);

    int esquerda = inicio;
    int direita = meio;

    for (int destino = inicio; destino < fim; ++destino) {
        if (esquerda == meio) {
            aux[destino] = v[direita++];
        } else if (direita == fim) {
            aux[destino] = v[esquerda++];
        } else {
            ++m->comparacoes;
            if (v[esquerda] <= v[direita]) {
                aux[destino] = v[esquerda++];
            } else {
                aux[destino] = v[direita++];
            }
        }
        ++m->trocas;
    }

    for (int i = inicio; i < fim; ++i) {
        v[i] = aux[i];
        ++m->trocas;
    }
}
