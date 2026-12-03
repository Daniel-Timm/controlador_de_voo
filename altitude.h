#ifndef ALTITUDE_H
#define ALTITUDE_H

int avaliar_altitude(int altitude_metros);
void decidir_acao_voo(int status_bateria, int altitude_metros);
float reducao_de_velocidade (int status_bateria, int altitude_metros, float velocidadeAtual);
#endif