
/*  
    Autor:Yago Gabriel  
    Data:05/11/2026
    Equipe: Yago Gabriel Magalhães Cavalheiro RA:440875-2026  
    Objetivo: Criar um sistema para gerenciar contas correntes e movimentação bancaria.
    Subfunção: Tela dos dados do cliente
*/

#include "funcoes.h"

void telaCliente()
{
  gotoxy(12, 8);
  printf("Codigo da Conta:.");
  gotoxy(10, 10);
  printf("Banco...........:");
  gotoxy(10, 11);
  printf("Agencia.........:");
  gotoxy(10, 12);
  printf("Numero da Conta.:");
  gotoxy(10, 13);
  printf("Tipo da Conta...:");
  gotoxy(10, 14);
  printf("Saldo...........:");
  gotoxy(10, 15);
  printf("Limite..........:");
  gotoxy(10, 16);
  printf("Status Conta....:");
}
