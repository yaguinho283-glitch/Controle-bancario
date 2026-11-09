/*  
    Autor:Yago Gabriel  
    Data:09/11/2026
    Equipe: Yago Gabriel Magalhães Cavalheiro RA:440875-2026  
    Objetivo: Criar um sistema para gerenciar contas correntes e movimentação bancaria.
    Subfunção: percorre a lista para encontrar a conta inserida
*/


#include "funcoes.h"


TipoApontador buscar_conta(tipoLista *l, int codigo)
{
  TipoApontador p;
  p = l->primeiro;

  while (p != NULL)
  {
    if (p->conteudo.cd_conta == codigo)
    {
      return p;
    }
    p = p->proximo;
  }
  return NULL;
}