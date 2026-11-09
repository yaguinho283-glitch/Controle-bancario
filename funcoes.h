/*  
    Autor:Yago Gabriel  
    Data:29/10/2026
    Equipe: Suellen Assunção Rodrigues        RA: 436912-2026
            Yago Gabriel Magalhães Cavalheiro RA:440875-2026  
    Objetivo: Criar um sistema para gerenciar contas correntes e movimentação bancaria.
    Subfunção: Chamar as funções para ser usado em outras partes do codigo
*/

#ifndef FUNCOES_H
#define FUNCOES_H

#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <windows.h>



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





void gotoxy(int x, int y);

void limparBuffer(void);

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

void tela();

void menuPrincipal();

void telaBancaria();

void telaCliente();

void limpador();

void telaMenuF();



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
void consultar_mov(tipoLista *contas, tipoListaMov *movs, int codigo);
void menu_movimentacoes(tipoLista *contas, tipoListaMov *movs);
void transferir(tipoLista *contas, tipoListaMov *movs);


#endif

