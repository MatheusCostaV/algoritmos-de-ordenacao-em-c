# Algoritmos de ordenação em C

Trabalho de Algoritmos e Estruturas de Dados I da UFMA, terceira unidade.

Matheus Victor de Assis Costa

Link do video da apresentação: https://youtu.be/sAF-9c-HdF4
 
Optei por fazer o trabalho individualmente. Como também vou apresentar sozinho, a previsão é de cerca de 10 minutos, dentro do limite de 20 minutos.

Implementei Bubble, Selection, Insertion, Merge, Quick e Heap Sort. Usei os mesmos vetores para comparar o tempo, as comparações e as trocas de cada algoritmo.

Desenvolvi parte do projeto no meu computador pessoal, com um AMD Ryzen 7 5700X, e parte no computador corporativo da Digisystem, onde trabalho. As medições do benchmark publicadas no repositório foram feitas em um Intel Core i5-13420H, com Ubuntu no WSL.

## Como rodar

Usei o Ubuntu pelo WSL com GCC, Make, gcov, gprof e Cppcheck. Na pasta do projeto, rode:

```bash
make
make test
./sort_main 1000
./sort_main 1000 heap
```

O primeiro exemplo roda os seis algoritmos sobre cópias do mesmo vetor. O segundo roda só o Heap. Os testes devem exibir 24 linhas com `PASSOU`.

## Medições

- `make bench` refaz as 81 medições do [CSV](docs/resultados.csv). Os casos de 50.000 elementos podem demorar alguns minutos. [Análise dos resultados](docs/analise.md)
- `make coverage` mede quais linhas dos algoritmos foram executadas nos testes. [Relatório de cobertura](docs/cobertura.md)
- `make profile` roda os seis algoritmos com 50.000 elementos e gera a saída do gprof. [Relatório de profiling](docs/perfil.md)
- `make cppcheck` analisa os arquivos C. [Relatório de análise estática](docs/cppcheck.md)

[Registro do uso de IA](docs/uso-ia.md)

## Materiais da disciplina

- [Especificação e tutorial do trabalho](https://lambdageo-edu.github.io/book-estrutura-de-dados/laboratorios/02_trabalho_pratico_ordenacao/)
- [Ordenação básica](https://lambdageo-edu.github.io/book-estrutura-de-dados/aulas/12_ordenacao_basica/)
- [Ordenação avançada](https://lambdageo-edu.github.io/book-estrutura-de-dados/aulas/13_ordenacao_avancada/)
- [Análise experimental e ferramentas](https://lambdageo-edu.github.io/book-estrutura-de-dados/aulas/14_analise_experimental/)
