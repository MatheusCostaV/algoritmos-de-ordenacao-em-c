#include "../algoritmos.h"

static void ordenarTrecho(int v[], int esquerda, int direita, Metricas *m)
{
    int i = esquerda;
    int j = direita;

    /* O valor central evita escolher sempre uma extremidade como pivô. */
    int pivo = v[esquerda + (direita - esquerda) / 2];

    while (i <= j) {
        while (1) {
            ++m->comparacoes;
            if (v[i] >= pivo) {
                break;
            }
            ++i;
        }

        while (1) {
            ++m->comparacoes;
            if (v[j] <= pivo) {
                break;
            }
            --j;
        }

        if (i <= j) {
            if (i != j) {
                int temporario = v[i];
                v[i] = v[j];
                v[j] = temporario;
                ++m->trocas;
            }
            ++i;
            --j;
        }
    }

    if (esquerda < j) {
        ordenarTrecho(v, esquerda, j, m);
    }
    if (i < direita) {
        ordenarTrecho(v, i, direita, m);
    }
}

void quickSort(int v[], int n, Metricas *m)
{
    if (n < 2) {
        return;
    }

    ordenarTrecho(v, 0, n - 1, m);
}
