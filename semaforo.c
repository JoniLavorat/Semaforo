#include <stdio.h>
#include <unistd.h>

#define esperar(segundos) sleep(segundos)

void estadoSemaforo(const char *cor, int tempo) {
    for (int restante = tempo; restante > 0; restante--) {
        printf("\r%s - %d s restantes", cor, restante);
        fflush(stdout);
        esperar(1);
    }

    printf("\r%s - 0 s restantes\n", cor);
}

int main(void) {
    while (1) {
        estadoSemaforo("\033[32mVERDE\033[0m", 10);
        estadoSemaforo("\033[33mAMARELO\033[0m", 2);
        estadoSemaforo("\033[31mVERMELHO\033[0m", 10);
    }

    return 0;
}
