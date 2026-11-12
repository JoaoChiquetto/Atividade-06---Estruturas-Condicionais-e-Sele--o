/*
 * Atividade 06 - Estrutura Condicional
 * Problema: tempo_de_jogo
 * Aluno: João Pedro CHiquetto
 */
#include <stdio.h>

int main() {
    int horaInicial, horaFinal, duracao;

    printf("Hora inicial: ");
    scanf("%d", &horaInicial);
    printf("Hora final: ");
    scanf("%d", &horaFinal);

    if (horaInicial < horaFinal) {
        /* jogo comecou e terminou no mesmo dia */
        duracao = horaFinal - horaInicial;
    } else {
        /* passou da meia-noite (ou durou exatamente 24h) */
        duracao = (24 - horaInicial) + horaFinal;
    }

    printf("O JOGO DUROU %d HORA(S)\n", duracao);

    return 0;
}