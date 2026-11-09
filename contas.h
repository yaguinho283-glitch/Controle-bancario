/*
    Autor:Yago Gabriel
    Data:01/11/2026
    Equipe:Yago Gabriel Magalhães Cavalheiro RA:440875-2026
    Objetivo: Criar um sistema para gerenciar contas correntes e movimentação bancaria.
    Subfunção: Chamar as funções da conta, onde ficara guardado funções essenciais para o funcionamento do codigo, é a estrutura de contas
*/

#ifndef CONTAS_H
#define CONTAS_H

#include <stdio.h>
#include <stdlib.h>

typedef struct
{
  int cd_conta;
  char banco[50];
  int agencia;
  int nm_conta;
  char tipo[20];
  float vl_saldo;
  float vl_limite;
  int status;
} dadosConta;

typedef struct dado *TipoApontador;

typedef struct dado
{
  dadosConta conteudo;
  TipoApontador proximo;
  TipoApontador anterior;
} dado;

typedef struct
{
  TipoApontador primeiro;
  TipoApontador ultimo;
} tipoLista;

void gravar(tipoLista *l);

void leitura(tipoLista *l);

dadosConta pegar_informacao(void);

void por_final(tipoLista *l, dadosConta contas);

void por_inicio(tipoLista *l, dadosConta contas);

int pedir_numero(char *msg);

void por_posicao(tipoLista *l, dadosConta conta, int posicao);

void remover_final(tipoLista *l);

void remover_inicio(tipoLista *l);

void remover_posicao(tipoLista *l, int posicao);

void alterar(tipoLista *l);

void consultar(tipoLista *l);
#endif