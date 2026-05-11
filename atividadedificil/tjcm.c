#include <stdio.h>
 
int main() {
    int hora_inicial, minuto_inicial, hora_final, minuto_final, duracao_horas, duracao_minutos;
    scanf("%i %i %i %i", &hora_inicial, &minuto_inicial, &hora_final, &minuto_final);
    if (hora_inicial == hora_final && minuto_final > minuto_inicial) {
        duracao_horas = 0;
        duracao_minutos = minuto_final - minuto_inicial;
    }
    else if (hora_inicial == hora_final && minuto_final < minuto_inicial) {
        duracao_horas = 23;
        duracao_minutos = 60 - (minuto_inicial - minuto_final);
    }
    else if (hora_inicial > hora_final && minuto_final > minuto_inicial) {
        duracao_horas = (24 - hora_inicial) + hora_final;
        duracao_minutos = minuto_final - minuto_inicial;
    }
    else if (hora_inicial < hora_final && minuto_final > minuto_inicial) {
        duracao_horas = (hora_final - hora_inicial);
        duracao_minutos = minuto_final - minuto_inicial;
    }
    else if (hora_inicial > hora_final && minuto_final < minuto_inicial) {
        duracao_horas = (24 - hora_inicial) + (hora_final - 1);
        duracao_minutos = (60 - minuto_inicial) + minuto_final;
    }
    else if (hora_inicial < hora_final && minuto_final < minuto_inicial ) {
        duracao_horas = (hora_final - hora_inicial - 1);
        duracao_minutos = (60 - minuto_inicial) + minuto_final;
    }
    else if (hora_inicial == hora_final && minuto_final == minuto_inicial) {
        duracao_horas = 24;
        duracao_minutos = 0;
    }
    printf("O JOGO DUROU %i HORA(S) E %i MINUTO(S)\n", duracao_horas, duracao_minutos);
    return 0;
}