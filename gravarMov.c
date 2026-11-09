/*  
    Autor:Yago Gabriel  
    Data:08/11/2026
    Equipe: Yago Gabriel Magalhães Cavalheiro RA:440875-2026  
    Objetivo: Criar um sistema para gerenciar contas correntes e movimentação bancaria.
    Subfunção: faz a gravação das movimentacoes no sistema dentro do computador
*/

#include "funcoes.h"

void gravar_mov(tipoListaMov *l)
{
  FILE *ptr2;
  char *filename = "Movimentacao.dat";
  char *modogravacao = "wb";
  TipoApontadorMov p;
  dadosMovimentacao mov;

  ptr2 = fopen(filename, modogravacao);

  if (ptr2 == NULL)
  {
    return;
  }

  p = l->primeiro;

  while (p != NULL)
  {
    mov = p->conteudo;
    fwrite(&mov, sizeof(mov), 1, ptr2);
    p = p->proximo;
  }

  fclose(ptr2);
}
