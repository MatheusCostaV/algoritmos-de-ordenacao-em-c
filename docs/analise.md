# Análise experimental

## Ambiente e método

O benchmark rodou no Ubuntu 26.04.1 LTS sob WSL (x86-64), em um Intel Core i5-13420H, com GCC 15.2.0 e otimização `-O2`. Foram feitas cinco repetições por combinação. Os seis algoritmos receberam entradas aleatórias, crescentes e decrescentes de 1.000, 5.000, 10.000 e 50.000 elementos. Merge, Quick e Heap também receberam entradas de 500.000 elementos.

A semente `srand(42)` torna a sequência pseudoaleatória reproduzível no mesmo ambiente. Para cada par de tamanho e cenário, todos os algoritmos receberam cópias do mesmo vetor. O `clock()` mediu o tempo de CPU da função de ordenação. A cópia de entrada, a validação contra `qsort` e a impressão ficaram fora da medição. O CSV traz a média dos cinco tempos e os contadores da primeira repetição.

Os contadores registram comparações entre valores. Bubble, Selection, Quick e Heap registram trocas entre posições. O Insertion conta cada deslocamento para a direita, excluindo a escrita final da chave. O Merge conta cada cópia para o auxiliar e cada cópia de volta para o vetor original.

## Resultados

| Algoritmo | Entrada | n | Tempo médio (ms) | Comparações | Trocas ou movimentações |
|---|---|---:|---:|---:|---:|
| Bubble | Aleatória | 1.000 | 1,7184 | 498.720 | 249.061 |
| Bubble | Aleatória | 50.000 | 6.713,9464 | 1.249.943.374 | 624.980.784 |
| Quick | Aleatória | 1.000 | 0,0462 | 12.878 | 2.367 |
| Quick | Aleatória | 50.000 | 3,5652 | 1.035.712 | 183.024 |
| Quick | Aleatória | 500.000 | 44,4718 | 12.768.594 | 2.236.530 |
| Quick | Crescente | 500.000 | 3,7008 | 9.000.018 | 0 |
| Quick | Decrescente | 500.000 | 3,9518 | 9.000.034 | 250.000 |

[CSV com os 81 resultados](resultados.csv)

## Interpretação

Na entrada aleatória, multiplicar o tamanho por 50 multiplicou as comparações do Bubble por cerca de 2.506, próximo do fator 2.500 esperado pelo crescimento quadrático. Para o Quick, as comparações aumentaram cerca de 80 vezes, compatível com a ordem média de crescimento O(n log n). Na entrada crescente, o Bubble encerra após uma passada sem trocas e faz apenas n − 1 comparações.

Com 500.000 elementos, o Quick foi o mais rápido entre os três algoritmos medidos em cada cenário. Levou 44,4718 ms com entrada aleatória e 3,7008 ms com a crescente. Com o pivô central, as entradas crescente e decrescente tiveram cerca de 9 milhões de comparações cada. A crescente não exigiu trocas, enquanto a decrescente exigiu 250.000. No cenário aleatório, o Merge fez menos comparações que o Quick (8.837.550 contra 12.768.594), mas levou mais tempo (51,7530 ms contra 44,4718 ms). As contagens de movimentações seguem convenções diferentes, e o tempo inclui o custo de todas as operações da função.
