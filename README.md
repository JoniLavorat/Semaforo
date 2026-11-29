```markdown
# 🚦 Semáforo em C

![Linguagem C](https://img.shields.io/badge/linguagem-C-A8B9CC?style=for-the-badge&logo=c&logoColor=white)
![Status](https://img.shields.io/badge/status-concluído-2ea44f?style=for-the-badge)
![Licença](https://img.shields.io/badge/licença-MIT-blue?style=for-the-badge)

Simulação de um semáforo utilizando a linguagem C, com exibição de cores no terminal, contagem regressiva e alternância contínua entre os estados **verde**, **amarelo** e **vermelho**.

O projeto foi desenvolvido para praticar conceitos fundamentais de programação em C, como funções, laços de repetição, macros, controle de tempo e códigos ANSI para personalização da saída no terminal.

---

## 📸 Demonstração

O programa exibe cada estado do semáforo com uma contagem regressiva:

```text
VERDE - 10 s restantes
VERDE - 9 s restantes
...
VERDE - 0 s restantes

AMARELO - 2 s restantes
AMARELO - 1 s restantes
...
AMARELO - 0 s restantes

VERMELHO - 10 s restantes
...
```

Após concluir o ciclo, o semáforo reinicia automaticamente.

---

## ⚙️ Funcionamento

O programa possui três estados principais:

| Estado | Cor | Duração |
|---|---|---:|
| 🟢 Verde | Verde | 10 segundos |
| 🟡 Amarelo | Amarelo | 2 segundos |
| 🔴 Vermelho | Vermelho | 10 segundos |

A execução continua indefinidamente até que o usuário interrompa o programa utilizando:

```bash
Ctrl + C
```

---

## 🧰 Tecnologias utilizadas

- Linguagem C
- Biblioteca `stdio.h`
- Biblioteca `unistd.h`
- Função `sleep()`
- Função `printf()`
- Função `fflush()`
- Códigos ANSI para cores no terminal
- Laços `for` e `while`
- Funções e macros

---

## 📁 Estrutura do projeto

```text
.
├── semaforo.c
└── README.md
```

---

## 🚀 Como executar

### 1. Clone o repositório

```bash
git clone https://github.com/JoniLavorat/semaforo-c.git
```

### 2. Acesse a pasta do projeto

```bash
cd semaforo-c
```

### 3. Compile o programa

Utilizando o GCC:

```bash
gcc semaforo.c -o semaforo
```

### 4. Execute

Linux e macOS:

```bash
./semaforo
```

Windows, utilizando MinGW:

```bash
semaforo.exe
```

---

## 💡 Conceitos praticados

Este projeto demonstra a utilização de:

- Declaração e chamada de funções;
- Parâmetros e tipos de retorno;
- Laços de repetição;
- Contagem regressiva;
- Pausa na execução do programa;
- Atualização do texto no terminal;
- Uso de macros com `#define`;
- Códigos de escape ANSI;
- Execução contínua com `while (1)`.

---

## 🖥️ Compatibilidade

O programa foi desenvolvido para terminais compatíveis com códigos ANSI.

É recomendado utilizar:

- Linux;
- macOS;
- Windows Terminal;
- Git Bash;
- Terminais compatíveis com ANSI.

---

## 🔧 Personalização

Os tempos de cada sinal podem ser alterados diretamente no arquivo `semaforo.c`:

```c
estadoSemaforo("\033[32mVERDE\033[0m", 10);
estadoSemaforo("\033[33mAMARELO\033[0m", 2);
estadoSemaforo("\033[31mVERMELHO\033[0m", 10);
```

Exemplo: para deixar o sinal verde ativo por 15 segundos:

```c
estadoSemaforo("\033[32mVERDE\033[0m", 15);
```

---

## 📌 Melhorias futuras

- Adicionar uma interface gráfica;
- Permitir configurar os tempos pelo usuário;
- Criar um modo para pedestres;
- Adicionar um botão de emergência;
- Implementar controle por sensores;
- Registrar os ciclos executados;
- Criar uma versão utilizando programação orientada a objetos.

---

## 👨‍💻 Autor

Desenvolvido por **Joni Lavorat**.

- GitHub: [@JoniLavorat](https://github.com/JoniLavorat)

---

## 📄 Licença

Este projeto está disponível sob a licença MIT. Consulte o arquivo `LICENSE` para mais informações.
```

> Observação: no código da imagem, o comentário da linha do sinal verde menciona 20 segundos, mas a chamada utiliza `10`. O README acima considera o comportamento real do programa: **10 segundos para verde, 2 para amarelo e 10 para vermelho**.
