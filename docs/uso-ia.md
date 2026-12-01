# Uso de ferramentas de IA

| Solicitação | Apoio do ChatGPT | Validação registrada |
|---|---|---|
| Preparar a estrutura inicial do trabalho | Estrutura em C, Bubble Sort como exemplo, testes, Makefile e modelos de relatórios | Compilação e execução da suíte no Ubuntu via WSL |
| Retomar após o Quick Sort | Código do Heap Sort, integração e casos de teste | Execução do Heap no terminal e 24 testes aprovados |
| Implementar o benchmark | Versão piloto e expansão para os seis algoritmos | CSV com 81 combinações e validação de cada vetor contra `qsort` |
| Interpretar as ferramentas e preparar a publicação | Diagnóstico do Cppcheck e redação dos relatórios a partir das saídas reais | Cppcheck reexecutado sem diagnósticos e resultados brutos versionados |

O piloto permitiu conferir o formato do CSV e o procedimento de medição antes de ampliar a matriz. A validação com `qsort` verifica tanto a ordem quanto a preservação dos elementos. As saídas brutas ficam no repositório para que os números dos relatórios possam ser conferidos.
