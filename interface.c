/*
    Autor:Yago Gabriel
    Data:01/11/2026
    Equipe: Suellen Assunção Rodrigues        RA: 436912-2026
            Yago Gabriel Magalhães Cavalheiro RA:440875-2026
    Objetivo: Criar um sistema para gerenciar contas correntes e movimentação bancaria.
    Subfunção: È a interface, parte que iremos visualizar o projeto todo, o escolpo dele
*/

#include <stdio.h>
#include "interface.h"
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
