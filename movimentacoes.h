#ifndef MOVIMENTACOES_H
#define MOVIMENTACOES_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "contas.h"

typedef struct {
  int sequencial;
  int cd_conta;
  char dt_movimento[11];
  char favorecido[30];
  char tp_movimentacao[20];
  float vl_movimento;
  float vl_saldo;
} dadosMovimentacao;

typedef struct movimentacao *TipoApontadorMov;

typedef struct movimentacao {
  dadosMovimentacao conteudo;
  TipoApontadorMov proximo;
} movimentacao;

typedef struct {
  TipoApontadorMov primeiro;
  TipoApontadorMov ultimo;
} tipoListaMov;



int proximo_sequencial(tipoListaMov *l);
TipoApontador buscar_conta(tipoLista *l, int codigo);
int por_final_mov(tipoListaMov *l, dadosMovimentacao mov);
void gravar_mov(tipoListaMov *l);
void leitura_mov(tipoListaMov *l);
int validar_data(char data[]);
int converter_data(char data[]);
int verificar_data(tipoListaMov *l, int codigo, char data[]);
void exibir_conta(TipoApontador conta);
void debito_credito(tipoLista *contas, tipoListaMov *movs);
void consultar_mov(tipoListaMov *l, int codigo);
void menu_movimentacoes(tipoLista *contas, tipoListaMov *movs);



#endif