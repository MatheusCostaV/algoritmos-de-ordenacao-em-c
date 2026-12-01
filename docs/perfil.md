# Perfil de execução

O `make profile` rodou os seis algoritmos sobre cópias do mesmo vetor aleatório de 50.000 elementos. Usei GCC 15.2.0 com `-O0 -g -pg` no Ubuntu pelo WSL.

| Função | Tempo próprio | Parcela amostrada | Chamadas |
|---|---:|---:|---:|
| bubbleSort | 5,48 s | 66,02% | 1 |
| selectionSort | 1,52 s | 18,31% | 1 |
| insertionSort | 1,28 s | 15,42% | 1 |

O Bubble ficou com cerca de dois terços do tempo amostrado. Nesse vetor, fez mais de 1,2 bilhão de comparações e 623 milhões de trocas. Os outros dois algoritmos quadráticos, Selection e Insertion, ocuparam quase todo o restante.

No grafo de chamadas, `heapSort` chamou `restaurarHeap` 74.999 vezes. Das 737.386 chamadas a `trocar`, 49.999 vieram direto de `heapSort` e as demais vieram de `restaurarHeap`. O gprof amostrou em intervalos de 0,01 s, então uma função rápida pode aparecer com 0,00 s mesmo tendo sido chamada. [Saída do gprof](perfil_bruto.txt)
