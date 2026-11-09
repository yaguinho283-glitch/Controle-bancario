
/*  
    Autor:Yago Gabriel  
    Data:01/11/2026
    Equipe: Yago Gabriel Magalhães Cavalheiro RA:440875-2026  
    Objetivo: Criar um sistema para gerenciar contas correntes e movimentação bancaria.
    Subfunção: fazer o usuario escolher entre contas e movimentacoes
*/


#include "funcoes.h"

void menuPrincipal()
{
  gotoxy(1, 3);
  printf("|                                               MENU PRINCIPAL                                         |");
  gotoxy(15, 10);
  printf("1 - Contas Bancarias");
  gotoxy(15, 12);
  printf("2 - Movimentacao Bancaria");
  gotoxy(15, 14);
  printf("3 - Sair do Programa!");
}