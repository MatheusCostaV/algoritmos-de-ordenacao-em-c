# Cobertura de testes

O alvo `make coverage` executou os 24 testes com instrumentação do GCC. O resumo do gcov está em [docs/gcov/resumo.txt](gcov/resumo.txt).

| Algoritmo | Linhas executadas | Linhas executáveis | Cobertura |
|---|---:|---:|---:|
| Bubble | 14 | 14 | 100% |
| Selection | 13 | 13 | 100% |
| Insertion | 13 | 13 | 100% |
| Merge | 28 | 30 | 93,33% |
| Quick | 30 | 30 | 100% |
| Heap | 31 | 31 | 100% |
| **Total** | **129** | **131** | **98,47%** |

A cobertura total superou a meta de 70%. Os testes do Heap incluem duplicatas, um número negativo, um vetor decrescente, um vetor unitário e um vazio. As duas linhas descobertas do Merge imprimem a mensagem de falha de alocação e encerram o processo. A suíte não simula essa falha.
