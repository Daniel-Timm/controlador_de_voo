#include <stdio.h>
#include "altitude.h"


int avaliar_altitude(int altitude_metros)
{
    if (altitude_metros <= 10)
    {   printf ("Altitude baixa (%d m): poximidade do solo. \n", altitude_metros);
        return 0;
    }
    else if(altitude_metros <= 50)
    {
        printf("Altitude moderada (%d m): faixa de operacao padrao.\n", altitude_metros);
        return 1;
    }
    else 
    {
        printf ("Altitude elevada (%d m): requer descida antes de pousar. \n", altitude_metros);
        return 2;
    } 

}

float reducao_de_velociade(float velocidadeAtual, float velocidadeAlvo)
{
   float taxaReducao = 5.0;
   while (velocidadeAtual > velocidadeAlvo)
   {
    velocidadeAtual -= taxaReducao;
    if(velocidadeAtual < velocidadeAlvo)
    {
        velocidadeAtual = velocidadeAlvo;
    }
    printf ("Velocidade Atual: %.lf\n", velocidadeAtual);

   }
   return velocidadeAtual;
   
    
}

void decidir_acao_voo(int status_bateria, int altitude_metros)
{
    int faixa_altitude = avaliar_altitude(altitude_metros);


    if(status_bateria == 0)
    {
        if(faixa_altitude)
        {
            printf ("Acao do drone: Descida rapida até 10 m e pouso imediato iniciado. \n ");
            reducao_de_velociade(10.0f, 5.0f);

        } 
        else
        {
            printf("Ação do dorne : pouso de emergencia imediato no local. \n");
            reducao_de_velociade(10.0f,  0.0f);
        }

    }
    else if(status_bateria == 1)
    {
        if(faixa_altitude == 2)
        {
            printf("Acao do drone: reduzir altitude e iniciar retorno (RTH).\n");
            reducao_de_velociade(15.0f, 8.0f);
        }
        else 
        {
            printf("Acao de drone: reduzir altitude e inicar retorno (RTH). \n");
            reducao_de_velociade(12.0f, 8.0f);
        }

    }
    else
    {
        printf("Acao do drone: prosseguir com a missão normalmente. \n ");
    }
}