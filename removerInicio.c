/*  
    Autor:Yago Gabriel  
    Data:05/11/2026
    Equipe: Yago Gabriel Magalhães Cavalheiro RA:440875-2026  
    Objetivo: Criar um sistema para gerenciar contas correntes e movimentação bancaria.
    Subfunção: retira da lista o primeiro lugar e faz com que se tiver 2 se torne o primeiro
*/

#include "funcoes.h"

void remover_inicio(tipoLista * l){
  gotoxy(1, 3);
  printf("|                                               Remover                                                |");
  TipoApontador p;
  if (l->primeiro == NULL) {
    return;
  }

  
  p = l->primeiro;
  l->primeiro = p->proximo;
  if(l->primeiro != NULL) {
    l->primeiro->anterior = NULL;
  }  else {
    l->ultimo = NULL;
  }
  

  free(p);
}