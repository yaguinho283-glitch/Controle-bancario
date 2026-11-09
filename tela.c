
/*  
    Autor:Yago Gabriel  
    Data:01/11/2026
    Equipe: Yago Gabriel Magalhães Cavalheiro RA:440875-2026  
    Objetivo: tela principal
*/

#include "funcoes.h"

void tela()
{
  gotoxy(1, 1);
  printf("+------------------------------------------------------------------------------------------------------+");
  gotoxy(1, 2);
  printf("|Unicv                        Sistema de cadastro funcionario                        Estrutura de dados|");
  gotoxy(1, 3);
  printf("|                                                                                                      |");
  gotoxy(1, 4);
  printf("+------------------------------------------------------------------------------------------------------+");
  for (int i = 5; i <= 23; i++)
  {
    gotoxy(1, i);
    printf("|                                                                                                      |");
  }
  gotoxy(1, 24);
  printf("+------------------------------------------------------------------------------------------------------+");
  gotoxy(1, 25);
  printf("|Mensagem: Digite sua opcao:                                                                           |");
  gotoxy(1, 26);
  printf("+------------------------------------------------------------------------------------------------------+");
}
