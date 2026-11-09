/*  
    Autor:Yago Gabriel  
    Data:05/11/2026
    Equipe: Yago Gabriel Magalhães Cavalheiro RA:440875-2026  
    Objetivo: Criar um sistema para gerenciar contas correntes e movimentação bancaria.
    Subfunção: faz com que o usuario digite um numero e fica armazenado nele para usar em outras funcoes
*/

#include "funcoes.h"


int pedir_numero(char *msg)
{
  int number;
  system("cls");
  tela();
  gotoxy(10, 8);
  printf("%s", msg);
  scanf("%d", &number);
  limparBuffer();
  return number;
}
