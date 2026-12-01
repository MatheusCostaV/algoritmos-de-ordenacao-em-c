# Análise do benchmark

## Como medi

Rodei o benchmark no Ubuntu 26.04.1 pelo WSL, em um Intel Core i5-13420H, com GCC 15.2.0 e `-O2`. Testei vetores aleatórios, crescentes e decrescentes de 1.000, 5.000, 10.000 e 50.000 elementos. Para Merge, Quick e Heap, testei também 500.000.

Usei `srand(42)` para gerar os vetores aleatórios. Em cada caso, os algoritmos receberam uma cópia do mesmo vetor. Rodei cada combinação cinco vezes. O `clock()` mediu só o tempo de CPU da ordenação. A cópia do vetor, a conferência com `qsort` e a escrita do CSV ficaram fora da medição. O CSV guarda a média dos cinco tempos e os contadores da primeira execução.

O contador de comparações registra comparações entre valores. Bubble, Selection, Quick e Heap contam trocas de posição. No Insertion contei os deslocamentos para a direita, sem incluir a escrita final da chave. No Merge contei as cópias para o vetor auxiliar e as cópias de volta.

## Resultados

| Algoritmo | Entrada | n | Tempo médio (ms) | Comparações | Trocas |
|---|---|---:|---:|---:|---:|
| Bubble | Aleatória | 1.000 | 1,7184 | 498.720 | 249.061 |
| Bubble | Aleatória | 50.000 | 6.713,9464 | 1.249.943.374 | 624.980.784 |
| Quick | Aleatória | 1.000 | 0,0462 | 12.878 | 2.367 |
| Quick | Aleatória | 50.000 | 3,5652 | 1.035.712 | 183.024 |
| Quick | Aleatória | 500.000 | 44,4718 | 12.768.594 | 2.236.530 |
| Quick | Crescente | 500.000 | 3,7008 | 9.000.018 | 0 |
| Quick | Decrescente | 500.000 | 3,9518 | 9.000.034 | 250.000 |

Ao passar de 1.000 para 50.000 elementos aleatórios, o Bubble fez cerca de 2.506 vezes mais comparações. É perto das 2.500 vezes esperadas para um algoritmo quadrático. O Quick fez cerca de 80 vezes mais comparações, em linha com o crescimento médio de ordem O(n log n). Com o vetor crescente, o Bubble para na primeira passada porque não faz nenhuma troca.

Com 500.000 elementos, o Quick foi o mais rápido nos três tipos de entrada entre os algoritmos medidos. Com o pivô no meio, os vetores crescente e decrescente deram aproximadamente 9 milhões de comparações cada. A diferença nas trocas é mais clara: zero no crescente e 250.000 no decrescente. Na entrada aleatória, o Merge fez menos comparações que o Quick (8,8 contra 12,8 milhões), mas levou cerca de 7,3 ms a mais. As comparações são só parte do trabalho. O Merge também copia os elementos para um vetor auxiliar e de volta.

[CSV com as 81 medições](resultados.csv)
