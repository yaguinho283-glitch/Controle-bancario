/*  
    Autor:Yago Gabriel  
    Data:05/11/2026
    Equipe: Yago Gabriel Magalhães Cavalheiro RA:440875-2026  
    Objetivo: Criar um sistema para gerenciar contas correntes e movimentação bancaria.
    Subfunção: retira o ultimo lugar na lista.
*/

#include "funcoes.h"

void remover_final(tipoLista *l)
{
  gotoxy(1, 3);
  printf("|                                               Remover                                                |");
  TipoApontador p, removido;
  if (l->primeiro == NULL)
  {
    return;
  }
  if (l->primeiro == l->ultimo)
  {
    l->primeiro = NULL;
    l->ultimo = NULL;
    return;
  }
  p = l->primeiro;
  while (p->proximo != l->ultimo)
  {
    p = p->proximo;
  }
  removido = l->ultimo;
  p->proximo = NULL;
  l->ultimo = p;
  free(removido);
}
