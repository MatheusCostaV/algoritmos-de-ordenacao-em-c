# Cobertura dos testes

Rodei `make coverage` com os 24 testes. O gcov marcou **129 de 131 linhas executáveis (98,47%)**, acima da meta de 70%.

| Algoritmo | Linhas executadas | Linhas executáveis | Cobertura |
|---|---:|---:|---:|
| Bubble | 14 | 14 | 100% |
| Selection | 13 | 13 | 100% |
| Insertion | 13 | 13 | 100% |
| Merge | 28 | 30 | 93,33% |
| Quick | 30 | 30 | 100% |
| Heap | 31 | 31 | 100% |

No Heap, testei um vetor com um número negativo e duplicatas, um vetor decrescente, um unitário e um vazio. As duas linhas que faltaram são do Merge. Elas mostram o erro e encerram o processo quando a alocação do vetor auxiliar falha. Esse caso ficou fora da suíte. [Resumo do gcov](gcov/resumo.txt)
