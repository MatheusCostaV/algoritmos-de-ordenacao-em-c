# Profiling com gprof

O alvo `make profile` executou os seis algoritmos sobre cópias do mesmo vetor pseudoaleatório de 50.000 elementos, gerado com `srand(42)`. A compilação usou GCC 15.2.0 e `-O0 -g -pg` no Ubuntu 26.04.1 LTS sob WSL, em um Intel Core i5-13420H.

| Função | Tempo próprio | Parcela amostrada | Chamadas |
|---|---:|---:|---:|
| bubbleSort | 5,48 s | 66,02% | 1 |
| selectionSort | 1,52 s | 18,31% | 1 |
| insertionSort | 1,28 s | 15,42% | 1 |

O grafo registra 74.999 chamadas de `heapSort` para `restaurarHeap`, somando a construção do heap e as extrações. Das 737.386 chamadas de `trocar`, 49.999 vieram diretamente de `heapSort` e 687.387 vieram de `restaurarHeap`.

Os três algoritmos quadráticos concentraram 99,75% do tempo amostrado. O Bubble realizou mais de 1,2 bilhão de comparações e 623 milhões de trocas nessa entrada. Como a resolução foi de 0,01 s por amostra, funções rápidas podem aparecer com tempo próprio de 0,00 s mesmo tendo sido executadas. [Perfil bruto](perfil_bruto.txt)
