#include "algoritmos.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

enum { REPETICOES = 5, TAMANHO_MAXIMO = 500000 };

typedef struct {
    const char *nome;
    SortFn ordenar;
    int limite;
} Algoritmo;

typedef enum { ALEATORIA, CRESCENTE, DECRESCENTE } Tipo;

static const Algoritmo algoritmos[] = {
    {"bubble", bubbleSort, 50000},
    {"selection", selectionSort, 50000},
    {"insertion", insertionSort, 50000},
    {"merge", mergeSort, TAMANHO_MAXIMO},
    {"quick", quickSort, TAMANHO_MAXIMO},
    {"heap", heapSort, TAMANHO_MAXIMO},
};

static const char *const tipos[] = {"aleatoria", "crescente", "decrescente"};
static const int tamanhos[] = {1000, 5000, 10000, 50000, TAMANHO_MAXIMO};

static int compararInteiros(const void *a, const void *b)
{
    int x = *(const int *)a;
    int y = *(const int *)b;
    return (x > y) - (x < y);
}

static void gerarEntrada(int v[], int n, Tipo tipo)
{
    for (int i = 0; i < n; ++i) {
        switch (tipo) {
        case ALEATORIA:
            v[i] = rand() % 1000000;
            break;
        case CRESCENTE:
            v[i] = i;
            break;
        case DECRESCENTE:
            v[i] = n - 1 - i;
            break;
        }
    }
}

static int medir(const Algoritmo *alg, const char *tipo, int n,
                 const int original[], const int esperado[], int copia[])
{
    size_t bytes = (size_t)n * sizeof copia[0];
    double total_ms = 0.0;
    Metricas primeira = {0};

    for (int rep = 0; rep < REPETICOES; ++rep) {
        memcpy(copia, original, bytes);
        Metricas metricas = {0};

        clock_t inicio = clock();
        alg->ordenar(copia, n, &metricas);
        clock_t fim = clock();

        if (inicio == (clock_t)-1 || fim == (clock_t)-1) {
            fputs("Relógio indisponível.\n", stderr);
            return 0;
        }

        for (int i = 0; i < n; ++i) {
            if (copia[i] != esperado[i]) {
                fprintf(stderr, "%s/%s/%d: divergência no índice %d na repetição %d.\n",
                        alg->nome, tipo, n, i, rep + 1);
                return 0;
            }
        }

        total_ms += 1000.0 * (double)(fim - inicio) / CLOCKS_PER_SEC;
        if (rep == 0) {
            primeira = metricas;
        }
    }

    return printf("%s,%s,%d,%.6f,%lu,%lu\n", alg->nome, tipo, n,
                  total_ms / REPETICOES, primeira.comparacoes, primeira.trocas) >= 0;
}

static int executar(int original[], int esperado[], int copia[])
{
    if (puts("algoritmo,tipo,n,tempo_ms,comparacoes,trocas") == EOF) {
        return EXIT_FAILURE;
    }

    srand(42);
    for (size_t t = 0; t < sizeof tamanhos / sizeof tamanhos[0]; ++t) {
        int n = tamanhos[t];
        for (size_t tipo = 0; tipo < sizeof tipos / sizeof tipos[0]; ++tipo) {
            gerarEntrada(original, n, (Tipo)tipo);
            memcpy(esperado, original, (size_t)n * sizeof esperado[0]);
            qsort(esperado, (size_t)n, sizeof esperado[0], compararInteiros);

            for (size_t a = 0; a < sizeof algoritmos / sizeof algoritmos[0]; ++a) {
                const Algoritmo *alg = &algoritmos[a];
                if (n <= alg->limite &&
                    !medir(alg, tipos[tipo], n, original, esperado, copia)) {
                    return EXIT_FAILURE;
                }
            }
        }
    }

    return fflush(stdout) == EOF ? EXIT_FAILURE : EXIT_SUCCESS;
}

int main(void)
{
    int *original = malloc(TAMANHO_MAXIMO * sizeof *original);
    int *esperado = malloc(TAMANHO_MAXIMO * sizeof *esperado);
    int *copia = malloc(TAMANHO_MAXIMO * sizeof *copia);
    int status = EXIT_FAILURE;

    if (original && esperado && copia) {
        status = executar(original, esperado, copia);
    } else {
        fputs("Não foi possível alocar os vetores do benchmark.\n", stderr);
    }

    free(copia);
    free(esperado);
    free(original);
    return status;
}
