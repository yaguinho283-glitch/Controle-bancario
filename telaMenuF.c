/*  
    Autor:Yago Gabriel  
    Data:08/11/2026
    Equipe: Yago Gabriel Magalhães Cavalheiro RA:440875-2026  
    Objetivo: Criar um sistema para gerenciar contas correntes e movimentação bancaria.
    Subfunção: tela onde terá o 2 menu de opcoes 
*/

#include "funcoes.h"

void telaMenuF() {
    gotoxy(1, 3);
    printf("                                           MENU DE MOVIMENTACOES                                       ");

    gotoxy(10, 9);
    printf("1 - Movimentacao de debito e credito");
    gotoxy(10, 10);
    printf("2 - Transferencia entre contas bancarias");
    gotoxy(10, 11);
    printf("3 - Consulta movimentacoes bancarias");
    gotoxy(10, 12);
    printf("4 - Retornar ao menu");
  }