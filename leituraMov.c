/*  
    Autor:Yago Gabriel  
    Data:08/11/2026
    Equipe: Yago Gabriel Magalhães Cavalheiro RA:440875-2026  
    Objetivo: Criar um sistema para gerenciar contas correntes e movimentação bancaria.
    Subfunção:  faz a leitura das movimentacoes mantidas no computador
*/

#include "funcoes.h"

void leitura_mov(tipoListaMov *l)
{
  FILE *ptr2;
  char *filename = "Movimentacao.dat";
  char *modogravacao = "rb";
  TipoApontadorMov p;
  dadosMovimentacao mov;

  l->primeiro = NULL;
  l->ultimo = NULL;

  ptr2 = fopen(filename, modogravacao);

  if (ptr2 == NULL)
  {
    return;
  }

  while (fread(&mov, sizeof(mov), 1, ptr2) == 1)
  {
    p = (TipoApontadorMov)malloc(sizeof(movimentacao));

    if (p == NULL)
    {
      fclose(ptr2);
      return;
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
  }

  fclose(ptr2);
}
