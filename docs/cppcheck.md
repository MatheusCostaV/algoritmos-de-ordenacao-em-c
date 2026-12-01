# Cppcheck

Na primeira execução, o Cppcheck 2.19.0 apontou `constParameter` em `src/main.c`. O programa só lê os argumentos da linha de comando, então declarei as strings de `argv` como `const`.

Recompilei, rodei os testes e executei `make cppcheck` de novo. Os nove arquivos passaram pela análise sem apontamentos. [Saída do Cppcheck](cppcheck_bruto.txt)
