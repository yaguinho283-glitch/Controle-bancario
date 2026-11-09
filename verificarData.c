/*  
    Autor:Yago Gabriel  
    Data:08/11/2026
    Equipe: Yago Gabriel Magalhães Cavalheiro RA:440875-2026  
    Objetivo: Criar um sistema para gerenciar contas correntes e movimentação bancaria.
    Subfunção: retorna a data mais recente
*/

#include "funcoes.h"

int verificar_data(tipoListaMov *l, int codigo, char data[])
{
  TipoApontadorMov p;
  int data_nova;
  int ultima_data = 0;

  data_nova = converter_data(data);
  p = l->primeiro;

  while (p != NULL)
  {
    if (p->conteudo.cd_conta == codigo)
    {
      int data_atual;
      data_atual = converter_data(p->conteudo.dt_movimento);

      if (data_atual > ultima_data)
      {
        ultima_data = data_atual;
      }
    }
    p = p->proximo;
  }

  if (data_nova < ultima_data)
  {
    return 0;
  }

  return 1;
}
