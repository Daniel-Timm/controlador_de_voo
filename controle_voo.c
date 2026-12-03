#include <stdio.h>
#include "bateria.h"


int main(void) {
    int bateria = 0;

    printf("Simular a chegada de porcentagem (0 a 100): ");
    if (scanf("%d", &bateria) != 1) {
        printf("Entrada invalida.\n");
        return 1;
    }

    if (bateria < 0 || bateria > 100) {
        printf("Valor fora da faixa (0 a 100).\n");
        return 1;
    }

    int status = avaliar_bateria(bateria);

    switch (status) {
        case 0:
            printf("Acao de voo: pouso de emergencia imediato.\n");
            break;
        case 1:
            printf("Acao de voo: ativar retorno automatico (RTH).\n");
            break;
        case 2:
            printf("Acao de voo: prosseguir com a missao.\n");
            break;
        default:
            printf("Acao de voo: manter modo seguro.\n");
            break;
    }

    return 0;
}