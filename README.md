# Semáforo em C

Simulação de um semáforo em terminal, escrita em C. O programa alterna continuamente entre verde, amarelo e vermelho, exibindo uma contagem regressiva com códigos de escape ANSI.

## Estrutura

```text
.
├── c/
│   └── semaforo.c
└── README.md
```

## Ciclo

| Estado | Duração |
|---|---:|
| Verde | 10 segundos |
| Amarelo | 2 segundos |
| Vermelho | 10 segundos |

O ciclo é repetido até que o processo seja interrompido com `Ctrl+C`.

## Conceitos praticados

- funções e parâmetros;
- laços `for` e `while`;
- macros com `#define`;
- temporização com `sleep()`;
- atualização de saída com `printf()` e `fflush()`;
- códigos ANSI para cores no terminal.

## Requisitos e compatibilidade

O programa utiliza `unistd.h` e `sleep()`, disponíveis em ambientes POSIX, como Linux e macOS. A versão atual não foi preparada para compilação nativa no Windows.

## Compilar e executar

Com GCC:

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic c/semaforo.c -o semaforo
./semaforo
```

Com Clang:

```bash
clang -std=c11 -Wall -Wextra -Wpedantic c/semaforo.c -o semaforo
./semaforo
```

Para interromper, pressione `Ctrl+C`.

## Personalizar os tempos

No arquivo `c/semaforo.c`, altere os segundos passados às chamadas de `estadoSemaforo()`.

## Autor

**Walter Lavorat** — [@JoniLavorat](https://github.com/JoniLavorat)
