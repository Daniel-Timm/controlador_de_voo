#include <stdio.h>
#include "bateria.h"

int avaliar_bateria(int percentual) {
    if (percentual <= 15) {
        printf("Status: Bateria CRITICA (%d%%). Pouso imediato!\n", percentual);
        return 0;
    } else if (percentual <= 30) {
        printf("Status: Bateria BAIXA (%d%%). Retornar para base.\n", percentual);
        return 1;
    } else {
        printf("Status: Bateria OK (%d%%). Voo liberado.\n", percentual);
        return 2;
    }
}