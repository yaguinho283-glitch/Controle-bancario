/*  
    Autor:Yago Gabriel  
    Data:01/11/2026
    Equipe: Suellen Assunção Rodrigues        RA: 436912-2026
            Yago Gabriel Magalhães Cavalheiro RA:440875-2026  
    Objetivo: Criar um sistema para gerenciar contas correntes e movimentação bancaria.
    Subfunção: È a interface, parte que iremos visualizar o projeto todo, o escolpo dele
*/

#include "interface.h"
#include "funcoes.h"

void tela()
{
  gotoxy(1, 1);
  printf("+------------------------------------------------------------------------------------------------------+");
  gotoxy(1, 2);
  printf("|Unicv                        Sistema de cadastro funcionario                        Estrutura de dados|");
  gotoxy(1, 3);
  printf("|                                               MENU PRINCIPAL                                         |");
  gotoxy(1, 4);
  printf("+------------------------------------------------------------------------------------------------------+");
  for (int i = 5; i < 20; i++)
  {
    gotoxy(1, i);
    printf("|                                                                                                      |");
  }
  gotoxy(1, 20);
  printf("+------------------------------------------------------------------------------------------------------+");
  gotoxy(1, 21);
  printf("|Codigo:..                                                                                             |");
  gotoxy(1, 22);
  printf("+------------------------------------------------------------------------------------------------------+");
}