/*  
    Autor:Yago Gabriel  
    Data:05/11/2026
    Equipe: Yago Gabriel Magalhães Cavalheiro RA:440875-2026  
    Objetivo: Criar um sistema para gerenciar contas correntes e movimentação bancaria.
    Subfunção: coloca a informação digitada pelo usuario no fim da lista e caso não tenha nenhuma faz com que a primeira seja a ultima
*/

#include "funcoes.h"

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
