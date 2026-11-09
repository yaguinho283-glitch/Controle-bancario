/*  
    Autor:Yago Gabriel  
    Data:05/11/2026
    Equipe: Yago Gabriel Magalhães Cavalheiro RA:440875-2026  
    Objetivo: Criar um sistema para gerenciar contas correntes e movimentação bancaria.
    Subfunção: pega a informacao do usuario para colocar na lista
*/

#include "funcoes.h"

dadosConta pegar_informacao()
{
  dadosConta contas;
  tela();
  telaCliente();
  gotoxy(1, 3);
  printf("|                                               Cadastro                                               |");
  gotoxy(29, 8);
  scanf("%d", &contas.cd_conta);
  limparBuffer();

  gotoxy(27, 10);
  fgets(contas.banco, 50, stdin);
  fflush(stdin);

  gotoxy(27, 11);
  scanf("%d", &contas.agencia);
  limparBuffer();

  gotoxy(27, 12);
  scanf("%d", &contas.nm_conta);
  limparBuffer();

  gotoxy(27, 13);
  fgets(contas.tipo, 20, stdin);
  fflush(stdin);

  gotoxy(27, 14);
  scanf("%f", &contas.vl_saldo);
  limparBuffer();

  gotoxy(27, 15);
  scanf("%f", &contas.vl_limite);
  limparBuffer();

  gotoxy(27, 16);
  scanf("%d", &contas.status);
  limparBuffer();
  return contas;
}

void por_final(tipoLista *l, dadosConta conta)
{
  TipoApontador p;
  p = (TipoApontador)malloc(sizeof(dado));
  if (p == NULL)
  {
    return;
  }
  p->conteudo = conta;
  p->proximo = NULL;

  if (l->primeiro == NULL)
  {
    l->primeiro = p;
    l->ultimo = p;
    p->anterior = NULL;
  }
  else
  {
    l->ultimo->proximo = p;
    p->anterior = l->ultimo;
    l->ultimo = p;
  }
}
