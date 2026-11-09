/*  
    Autor:Yago Gabriel  
    Data:01/11/2026
    Equipe: Yago Gabriel Magalhães Cavalheiro RA:440875-2026  
    Objetivo: Criar um sistema para gerenciar contas correntes e movimentação bancaria.
    Subfunção: Gravar no computador as contas
*/

#include "funcoes.h"

void gravar(tipoLista *l)
{
  FILE *ptr;
  char *filename = "Contas.dat";
  char *modogravacao = "wb";
  TipoApontador p;
  dadosConta dadinho;
  ptr = fopen(filename, modogravacao);
  if (ptr == NULL)
  {
    return;
  }
  p = l->primeiro;
  while (p != NULL)
  {
    dadinho = p->conteudo;
    fwrite(&dadinho, sizeof(dadinho), 1, ptr);
    p = p->proximo;
  }
  fclose(ptr);
}