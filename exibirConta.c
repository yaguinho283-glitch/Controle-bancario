
/*  
    Autor:Yago Gabriel  
    Data:09/11/2026
    Equipe: Yago Gabriel Magalhães Cavalheiro RA:440875-2026  
    Objetivo: trasnforma a data digitada em data mas tudo em uma variavel só
    Subfunção: exibe as informações de Conta para movimentacoes
*/

#include "funcoes.h"

void exibir_conta(TipoApontador conta)
{
  gotoxy(10, 7);
  printf("Codigo da Conta........: %d", conta->conteudo.cd_conta);
  gotoxy(10, 8);
  printf("Banco..................: %s", conta->conteudo.banco);
  gotoxy(10, 9);
  printf("Agencia................: %d", conta->conteudo.agencia);
  gotoxy(10, 10);
  printf("Numero da Conta........: %d", conta->conteudo.nm_conta);
  gotoxy(10, 11);
  printf("Tipo da Conta..........: %s", conta->conteudo.tipo);
  gotoxy(10, 12);
  printf("Saldo..................: R$ %.2f", conta->conteudo.vl_saldo);
  gotoxy(10, 13);
  printf("Limite.................: R$ %.2f", conta->conteudo.vl_limite);
  gotoxy(10, 14);
  printf("Total Saldo + Limite...: R$ %.2f", conta->conteudo.vl_saldo + conta->conteudo.vl_limite);
}
