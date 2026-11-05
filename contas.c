/*
    Autor:Yago Gabriel
    Data:01/11/2026
    Equipe: Suellen Assunção Rodrigues        RA: 436912-2026
            Yago Gabriel Magalhães Cavalheiro RA:440875-2026
    Objetivo: Criar um sistema para gerenciar contas correntes e movimentação bancaria.
    Subfunção: é onde terá o codigo de funcionamento
*/

#include "contas.h"
#include "interface.h"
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

dadosConta pegar_informacao()
{
  dadosConta contas;
  tela();
  telaCliente();
  gotoxy(1, 3);
  printf("|                                               Cadastro                                               |");
  gotoxy(29, 8);
  scanf("%d", &contas.cd_conta);
  limparBuffer();

  gotoxy(27, 10);
  fgets(contas.banco, 50, stdin);
  fflush(stdin);

  gotoxy(27, 11);
  scanf("%d", &contas.agencia);
  limparBuffer();

  gotoxy(27, 12);
  scanf("%d", &contas.nm_conta);
  limparBuffer();

  gotoxy(27, 13);
  fgets(contas.tipo, 20, stdin);
  fflush(stdin);

  gotoxy(27, 14);
  scanf("%f", &contas.vl_saldo);
  limparBuffer();

  gotoxy(27, 15);
  scanf("%f", &contas.vl_limite);
  limparBuffer();

  gotoxy(27, 16);
  scanf("%d", &contas.status);
  limparBuffer();
  return contas;
}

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