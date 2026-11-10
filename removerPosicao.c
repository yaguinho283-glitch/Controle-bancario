

/*
    Autor:Yago Gabriel
    Data:05/11/2026
    Equipe: Yago Gabriel Magalhães Cavalheiro RA:440875-2026
    Objetivo: Criar um sistema para gerenciar contas correntes e movimentação bancaria.
    Subfunção: da a opcao ao usuario escolher qual numero da lista excluir
*/

#include "funcoes.h"

void remover_posicao(tipoLista *l, int posicao)
{
  gotoxy(1, 3);
  printf("|                                               Remover                                                |");
  TipoApontador p, interior;

  if (l->primeiro == NULL || posicao < 1)
  {
    return;
  }
  if (posicao == 1)
  {
    remover_inicio(l);
    return;
  }

  interior = l->primeiro;

  for (int i = 1; i < posicao - 1 && interior->proximo != NULL; i++)
  {
    interior = interior->proximo;
  }

  p = interior->proximo;

  if (p == NULL)
  {
    return;
  }
  interior->proximo = p->proximo;

  if (p->proximo != NULL)
  {
    p->proximo->anterior = interior;
  }

  if (p == l->ultimo)
  {
    l->ultimo = interior;
  }
  free(p);
}
