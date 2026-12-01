#include "algoritmos.h"

#include <stdio.h>
#include <stdlib.h>

static int verifica(const char *cenario, SortFn ordenar,
                    int v[], const int esperado[], int n)
{
    Metricas m = {0};
    ordenar(v, n, &m);
    for (int i = 0; i < n; ++i) {
        if (v[i] != esperado[i]) {
            printf("FALHOU: %s, índice %d, esperado %d, obtido %d\n",
                   cenario, i, esperado[i], v[i]);
            return 1;
        }
    }
    printf("PASSOU: %s\n", cenario);
    return 0;
}

int main(void)
{
    int falhas = 0;
    int desordenado[] = {3, -1, 3, 0};
    const int esperado[] = {-1, 0, 3, 3};
    int crescente[] = {1, 2, 3};
    const int esperado_crescente[] = {1, 2, 3};
    int decrescente[] = {3, 2, 1};
    int unitario[] = {7};
    const int esperado_unitario[] = {7};

    falhas += verifica("Bubble com duplicatas e negativo", bubbleSort, desordenado, esperado, 4);
    falhas += verifica("Bubble com vetor crescente", bubbleSort, crescente, esperado_crescente, 3);
    falhas += verifica("Bubble com vetor decrescente", bubbleSort, decrescente, esperado_crescente, 3);
    falhas += verifica("Bubble com vetor unitário", bubbleSort, unitario, esperado_unitario, 1);
    falhas += verifica("Bubble com vetor vazio", bubbleSort, NULL, NULL, 0);

    int exemplo[] = {3, 1, 2};
    Metricas m = {0};
    bubbleSort(exemplo, 3, &m);
    int metricas_corretas = m.comparacoes == 3 && m.trocas == 2;
    printf("%s: Bubble com 3 comparações e 2 trocas\n", metricas_corretas ? "PASSOU" : "FALHOU");
    falhas += !metricas_corretas;

    /* TODO: acrescente pelo menos dois casos para cada algoritmo implementado. */
    puts("Escopo da suíte inicial: Bubble Sort.");
    int selection_exemplo[] = {3, 1, 2};
int selection_duplicatas[] = {3, -1, 3, 0};

falhas += verifica("Selection com vetor desordenado", selectionSort,
                   selection_exemplo, esperado_crescente, 3);
falhas += verifica("Selection com duplicatas e negativo", selectionSort,
                   selection_duplicatas, esperado, 4); 

     int insertion_exemplo[] = {5, 1, 4, 2, 8};
    const int insertion_esperado[] = {1, 2, 4, 5, 8};
    int insertion_ordenado[] = {1, 2, 3, 4, 5};
    const int insertion_ordenado_esperado[] = {1, 2, 3, 4, 5};

    falhas += verifica("Insertion com vetor desordenado", insertionSort,
                       insertion_exemplo, insertion_esperado, 5);
    falhas += verifica("Insertion com vetor crescente", insertionSort,
                       insertion_ordenado, insertion_ordenado_esperado, 5);                  
    int insertion_metricas[] = {5, 1, 4, 2, 8};
    Metricas m_insertion = {0};
    insertionSort(insertion_metricas, 5, &m_insertion);

    int metricas_insertion_corretas =
        m_insertion.comparacoes == 7 && m_insertion.trocas == 4;
    printf("%s: Insertion com 7 comparações e 4 movimentações\n",
           metricas_insertion_corretas ? "PASSOU" : "FALHOU");
    falhas += !metricas_insertion_corretas;
    int merge_desordenado[] = {5, -1, 5, 0, 2};
    const int merge_esperado[] = {-1, 0, 2, 5, 5};
    int merge_invertido[] = {4, 3, 2, 1};
    const int merge_esperado_invertido[] = {1, 2, 3, 4};

    falhas += verifica("Merge com duplicatas e negativo", mergeSort,
                       merge_desordenado, merge_esperado, 5);
    falhas += verifica("Merge com vetor invertido", mergeSort,
                       merge_invertido, merge_esperado_invertido, 4);
    int merge_unitario[] = {7};
    const int merge_unitario_esperado[] = {7};

    falhas += verifica("Merge com vetor vazio", mergeSort, NULL, NULL, 0);
    falhas += verifica("Merge com vetor unitário", mergeSort,
                       merge_unitario, merge_unitario_esperado, 1);
    int quick_repetidos[] = {5, -1, 5, 0, 2};
    const int quick_esperado[] = {-1, 0, 2, 5, 5};
    int quick_crescente[] = {1, 2, 3, 4, 5};
    const int quick_esperado_crescente[] = {1, 2, 3, 4, 5};
    int quick_decrescente[] = {5, 4, 3, 2, 1};

    falhas += verifica("Quick com duplicatas e negativo", quickSort,
                       quick_repetidos, quick_esperado, 5);
    falhas += verifica("Quick com vetor crescente", quickSort,
                       quick_crescente, quick_esperado_crescente, 5);
    falhas += verifica("Quick com vetor decrescente", quickSort,
                       quick_decrescente, quick_esperado_crescente, 5);

    int quick_unitario[] = {7};
    const int quick_esperado_unitario[] = {7};

    falhas += verifica("Quick com vetor vazio", quickSort, NULL, NULL, 0);
    falhas += verifica("Quick com vetor unitário", quickSort,
                       quick_unitario, quick_esperado_unitario, 1);
    int heap_misto[] = {5, -1, 5, 0, 2};
    const int heap_esperado[] = {-1, 0, 2, 5, 5};
    int heap_decrescente[] = {4, 3, 2, 1};
    const int heap_crescente[] = {1, 2, 3, 4};
    int heap_unitario[] = {7};
    const int heap_esperado_unitario[] = {7};

    falhas += verifica("Heap com duplicatas e negativo", heapSort,
                       heap_misto, heap_esperado, 5);
    falhas += verifica("Heap com vetor decrescente", heapSort,
                       heap_decrescente, heap_crescente, 4);
    falhas += verifica("Heap com vetor unitário", heapSort,
                       heap_unitario, heap_esperado_unitario, 1);
    falhas += verifica("Heap com vetor vazio", heapSort, NULL, NULL, 0);
    return falhas ? EXIT_FAILURE : EXIT_SUCCESS;
}
