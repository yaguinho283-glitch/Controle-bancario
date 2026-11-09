/*  
    Autor:Yago Gabriel  
    Data:01/11/2026
    Equipe: Yago Gabriel Magalhães Cavalheiro RA:440875-2026  
    Objetivo: le o arquivo chamado Contas.dat dentro do computador
*/


#include "funcoes.h"

void leitura(tipoLista *l)
{
  FILE *ptr;
  char *filename = "Contas.dat";
  char *modogravacao = "rb";
  TipoApontador p;
  dadosConta dadinho;
  l->primeiro = NULL;
  l->ultimo = NULL;
  ptr = fopen(filename, modogravacao);
  if (ptr == NULL)
  {
    return;
  }
  while (fread(&dadinho, sizeof(dadinho), 1, ptr) == 1)
  {
    p = (TipoApontador)malloc(sizeof(dado));
    if (p == NULL)
    {
      return;
    }
    p->conteudo = dadinho;
    p->proximo = NULL;
    p->anterior = NULL;
    if (l->primeiro == NULL)
    {
      l->primeiro = p;
      l->ultimo = p;
    }
    else
    {
      l->ultimo->proximo = p;
      p->anterior = l->ultimo;
      l->ultimo = p;
    }
  }
  fclose(ptr);
}