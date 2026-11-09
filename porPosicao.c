/*  
    Autor:Yago Gabriel  
    Data:05/11/2026
    Equipe: Yago Gabriel Magalhães Cavalheiro RA:440875-2026  
    Objetivo: Criar um sistema para gerenciar contas correntes e movimentação bancaria.
    Subfunção: permite o usuario digitar um numero para que entre na lista com as informacoes inseridas pelo proprio
*/

#include "funcoes.h"


void por_posicao(tipoLista *l, dadosConta conta, int posicao)
{
  TipoApontador p, interior;
  int i;
  if (posicao <= 1 || l->primeiro == NULL)
  {
    por_inicio(l, conta);
    return;
  }
  interior = l->primeiro;
  for (i = 1; i < posicao - 1 && interior->proximo != NULL; i++)
  {
    interior = interior->proximo;
  }
  if (interior->proximo == NULL)
  {
    por_final(l, conta);
    return;
  }
  p = (TipoApontador)malloc(sizeof(dado));
  if (p == NULL)
  {
    return;
  }
  p->conteudo = conta;
  p->anterior = interior;
  p->proximo = interior->proximo;
  p->proximo->anterior = p;
  interior->proximo = p;
}
