

/*  
    Autor:Yago Gabriel  
    Data:01/11/2026
    Equipe: Yago Gabriel Magalhães Cavalheiro RA:440875-2026  
    Objetivo: Criar um sistema para gerenciar contas correntes e movimentação bancaria.
    Subfunção: tela que irá mostrar a opção caso digitado 1 na tela anterior
*/




#include "funcoes.h"

void telaBancaria()
{
  gotoxy(1, 3);
  printf("|                                       MENU DE CONTAS BANCARIAS                                       |");
  gotoxy(13, 10);
  printf("1 - Cadastrar Conta Bancaria no Final");
  gotoxy(13, 11);
  printf("2 - Cadastrar Conta Bancaria no Inicio");
  gotoxy(13, 12);
  printf("3 - Cadastrar Conta Bancaria em uma posicao");
  gotoxy(13, 13);
  printf("4 - Remover Conta Bancaria no Final");
  gotoxy(13, 14);
  printf("5 - Remover Conta Bancaria no Inicio");
  gotoxy(13, 15);
  printf("6 - Remover Conta Bancaria em uma posicao");
  gotoxy(13, 16);
  printf("7 - Alteracao de Contas Bancarias");
  gotoxy(13, 17);
  printf("8 - Consultar Contas Bancarias");
  gotoxy(13, 18);
  printf("9 - Retornar ao Menu Anterior");
}
