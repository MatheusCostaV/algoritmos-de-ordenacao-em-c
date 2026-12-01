# Análise estática com cppcheck

O alvo `make cppcheck` executou o Cppcheck 2.19.0 com `--enable=warning,style,performance,portability --std=c11 --error-exitcode=1 -I src src tests`.

A execução inicial apontou `constParameter` em `src/main.c`, pois o programa apenas lê as strings de `argv`. Após acrescentar `const`, a recompilação com GCC e os 24 testes passaram. A execução final analisou nove arquivos sem diagnósticos. [Saída bruta](cppcheck_bruto.txt)
