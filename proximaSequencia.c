/*  
    Autor:Yago Gabriel  
    Data:08/11/2026
    Equipe: Yago Gabriel Magalhães Cavalheiro RA:440875-2026  
    Objetivo: Criar um sistema para gerenciar contas correntes e movimentação bancaria.
    Subfunção:  descobre qual será o proximo numero de identificacao disponivel para o proximo registro
*/


#include "funcoes.h"

int proximo_sequencial(tipoListaMov *l)
{
  TipoApontadorMov p;
  int maior = 0;

  p = l->primeiro;

  while (p != NULL)
  {
    if (p->conteudo.sequencial > maior)
    {
      maior = p->conteudo.sequencial;
    }
    p = p->proximo;
  }
  return maior + 1;
}
