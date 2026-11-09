
/*  
    Autor:Yago Gabriel  
    Data:09/11/2026
    Equipe: Yago Gabriel Magalhães Cavalheiro RA:440875-2026  
    Objetivo: Criar um sistema para gerenciar contas correntes e movimentação bancaria.
    Subfunção: insere a movimentacao no final da lista 
*/

#include "funcoes.h"


int por_final_mov(tipoListaMov *l, dadosMovimentacao mov)
{
  TipoApontadorMov p;
  p = (TipoApontadorMov)malloc(sizeof(movimentacao));

  if (p == NULL)
  {
    return 0;
  }

  p->conteudo = mov;
  p->proximo = NULL;

  if (l->primeiro == NULL)
  {
    l->primeiro = p;
    l->ultimo = p;
  }
  else
  {
    l->ultimo->proximo = p;
    l->ultimo = p;
  }
  return 1;
}
