
# Análise experimental

## Ambiente e método

- Máquina, sistema, versão do GCC: [preencher]
- Tamanhos, tipos de entrada, repetições, semente e flags usados: [conferir com o README]
- Como contamos comparações, trocas e movimentações em cada algoritmo: [preencher]
- Como garantimos que os algoritmos receberam entradas iguais: [preencher]

## Resultados

Insira uma tabela com valores reais de `resultados.csv` e use ao menos dois tamanhos para discutir crescimento. Compare também o mesmo tamanho em entradas diferentes.

| Algoritmo | Tipo | n | Tempo médio (ms) | Comparações | Trocas ou movimentações |
|---|---|---:|---:|---:|---:|

## Interpretação

- O que as medições confirmaram sobre os casos quadráticos e os de ordem n log n?
- O que variou conforme a entrada, por exemplo no Bubble com parada antecipada ou no Quick com o pivô escolhido?
- Qual resultado destoou da expectativa? Qual explicação os dados permitem propor?
- Em quais entradas e tamanhos cada algoritmo teve vantagem? Cite valores do CSV.

## Critério de movimentações

No Insertion Sort, `trocas` conta cada deslocamento de um elemento para a direita. A escrita final da chave não entra nessa contagem.

No Merge Sort, `trocas` representa movimentações: cada cópia para o vetor auxiliar e cada cópia de volta ao vetor original soma uma unidade. `comparacoes` conta apenas comparações entre valores das duas metades durante a intercalação.
