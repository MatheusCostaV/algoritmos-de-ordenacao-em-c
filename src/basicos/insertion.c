#include "../algoritmos.h"

void insertionSort(int v[], int n, Metricas *m)
{
    for (int i = 1; i < n; ++i) {
        int chave = v[i];
        int j = i - 1;

        while (j >= 0) {
            ++m->comparacoes;
            if (v[j] <= chave) {
                break;
            }

            v[j + 1] = v[j];
            ++m->trocas;
            --j;
        }

        v[j + 1] = chave;
    }
}
