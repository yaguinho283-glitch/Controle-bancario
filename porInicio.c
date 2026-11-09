/*  
    Autor:Yago Gabriel  
    Data:05/11/2026
    Equipe: Yago Gabriel Magalhães Cavalheiro RA:440875-2026  
    Objetivo: Criar um sistema para gerenciar contas correntes e movimentação bancaria.
    Subfunção: coloca a informação em primeiro lugar na lista, caso não tenha nenhuma fará ser a ultima também
*/

#include "funcoes.h"

void por_inicio(tipoLista *l, dadosConta conta)
{
  TipoApontador p;
  p = (TipoApontador)malloc(sizeof(dado));
  if (p == NULL)
  {
    return;
  }
  p->conteudo = conta;
  p->anterior = NULL;
  p->proximo = l->primeiro;
  if (l->primeiro != NULL)
  {
    l->primeiro->anterior = p;
  }
  else
  {
    l->ultimo = p;
  }
  l->primeiro = p;
}
