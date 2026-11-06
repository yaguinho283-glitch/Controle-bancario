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

int pedir_numero(char *msg)
{
  int number;
  system("cls");
  tela();
  gotoxy(10, 8);
  printf("%s", msg);
  scanf("%d", &number);
  limparBuffer();
  return number;
}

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

void remover_final(tipoLista *l)
{
  gotoxy(1, 3);
  printf("|                                               Remover                                                |");
  TipoApontador p, removido;
  if (l->primeiro == NULL)
  {
    return;
  }
  if (l->primeiro == l->ultimo)
  {
    l->primeiro = NULL;
    l->ultimo = NULL;
    return;
  }
  p = l->primeiro;
  while (p->proximo != l->ultimo)
  {
    p = p->proximo;
  }
  removido = l->ultimo;
  p->proximo = NULL;
  l->ultimo = p;
  free(removido);
}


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

void remover_posicao(tipoLista *l,int posicao){
  gotoxy(1, 3);
  printf("|                                               Remover                                                |");
  TipoApontador p, interior;

if(l->primeiro == NULL || posicao < 1) {
  return ;
}
if (posicao == 1) {
  remover_inicio(l);
  return;
  }

  interior = l->primeiro;

  for(int i = 1;i < posicao - 1 && interior->proximo != NULL; i++){
    interior = interior ->proximo;
  }

  p = interior->proximo;

  if (p == NULL) {
    return;
  }
  interior->proximo = p->proximo;

  if (p->proximo != NULL){
    p->proximo->anterior = interior;
  }

  if(p == l->ultimo) {
    l->ultimo = interior;
  }
  free(p);
}
