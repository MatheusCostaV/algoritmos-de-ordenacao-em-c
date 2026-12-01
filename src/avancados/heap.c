#include "../algoritmos.h"

static void trocar(int v[], int i, int j, Metricas *m)
{
    int temp = v[i];
    v[i] = v[j];
    v[j] = temp;
    ++m->trocas;
}

static void restaurarHeap(int v[], int n, int raiz, Metricas *m)
{
    /* Apenas os índices abaixo de n / 2 têm filhos. */
    while (raiz < n / 2) {
        int esquerdo = 2 * raiz + 1;
        int direito = esquerdo + 1;
        int maior = raiz;

        ++m->comparacoes;
        if (v[esquerdo] > v[maior]) {
            maior = esquerdo;
        }

        if (direito < n) {
            ++m->comparacoes;
            if (v[direito] > v[maior]) {
                maior = direito;
            }
        }

        if (maior == raiz) {
            break;
        }

        trocar(v, raiz, maior, m);
        raiz = maior;
    }
}

void heapSort(int v[], int n, Metricas *m)
{
    if (n < 2) {
        return;
    }

    /* Constrói o max-heap do último pai até a raiz. */
    for (int pai = n / 2 - 1; pai >= 0; --pai) {
        restaurarHeap(v, n, pai, m);
    }

    /* Coloca o maior na posição final e reduz o trecho ativo. */
    for (int fim = n - 1; fim > 0; --fim) {
        trocar(v, 0, fim, m);
        restaurarHeap(v, fim, 0, m);
    }
}
