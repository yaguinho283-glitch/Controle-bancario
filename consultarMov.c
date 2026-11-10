
/*
    Autor:Yago Gabriel
    Data:09/11/2026
    Equipe: Yago Gabriel Magalhães Cavalheiro RA:440875-2026
    Objetivo: Criar um sistema para gerenciar contas correntes e movimentação bancaria.
    Subfunção: consulta toda a lista das movimentações
*/

#include "funcoes.h"

void consultar_mov(tipoLista *contas, tipoListaMov *movs, int codigo)
{
  TipoApontador conta;
  TipoApontadorMov p;
  int encontrou = 0;
  int linha = 9;

  conta = buscar_conta(contas, codigo);

  if (conta == NULL)
  {
    return;
  }

  system("cls");
  tela();

  gotoxy(2, 3);
  printf("                                      LISTA MOVIMENTACOES BANCARIAS                                   ");
  gotoxy(2, 5);
  printf("Codigo: %d  -  Banco: %s  -  Agencia: %d  -  Cta: %d  -  Tp: %s ", conta->conteudo.cd_conta, conta->conteudo.banco, conta->conteudo.agencia, conta->conteudo.nm_conta, conta->conteudo.tipo);

  gotoxy(2, 6);
  printf("-------------------------------------------------------------------------------------------------------");

  gotoxy(2, 7);
  printf("Dt.Movim    Favorecido                       TpMovim             Vl.Movim               Saldo");

  gotoxy(2, 8);
  printf("---------- ----------------------------- ------------------      -----------------      ------------");

  p = movs->primeiro;

  while (p != NULL)
  {
    if (p->conteudo.cd_conta == codigo)
    {
      if (linha > 22)
      {
        gotoxy(2, 25);
        printf("MSG.: Pressione qualquer tecla para continuar...");
        getch();

        system("cls");
        tela();

        gotoxy(2, 3);
        printf("                                      LISTA MOVIMENTACOES BANCARIAS                                   ");

        gotoxy(2, 5);
        printf("Codigo: %d  -  Banco: %s  -  Agencia: %d  -  Cta: %d  -  Tp: %s ", conta->conteudo.cd_conta, conta->conteudo.banco, conta->conteudo.agencia, conta->conteudo.nm_conta, conta->conteudo.tipo);

        gotoxy(2, 7);
        printf("Dt.Movim    Favorecido                      TpMovim              Vl.Movim                Saldo");

        gotoxy(2, 8);
        printf("---------- ----------------------------- ------------- ----------- -----------");

        linha = 12;
      }

      gotoxy(2, linha);
      printf("%-10s %-29s %-20s    R$ %7.2f             R$ %5.2f",
             p->conteudo.dt_movimento, p->conteudo.favorecido, p->conteudo.tp_movimentacao, p->conteudo.vl_movimento, p->conteudo.vl_saldo);

      linha++;
      encontrou = 1;
    }

    p = p->proximo;
  }

  if (encontrou == 0)
  {
    gotoxy(10, 12);
    printf("Nenhuma movimentacao encontrada!");
  }

  gotoxy(2, 25);
  printf("MSG.: Pressione qualquer tecla para continuar...");
  getch();
}
