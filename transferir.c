/*  
    Autor:Yago Gabriel  
    Data:09/11/2026
    Equipe: Yago Gabriel Magalhães Cavalheiro RA:440875-2026  
    Objetivo: trasnforma a data digitada em data mas tudo em uma variavel só
    Subfunção: realiza a transferincia de valores entre 2 contas bancarias
*/

#include "funcoes.h" 


void transferir(tipoLista *contas, tipoListaMov *movs)
{
  TipoApontador origem, destino;
  dadosMovimentacao mov;
  int codigo_origem, codigo_destino;
  float valor;
  char data[11];

  system("cls");
  tela();

  gotoxy(10, 5);
  printf("TRANSFERENCIA ENTRE CONTAS");

  gotoxy(10, 8);
  printf("Conta de origem: ");
  scanf("%d", &codigo_origem);
  limparBuffer();

  origem = buscar_conta(contas, codigo_origem);

  if (origem == NULL)
  {
    gotoxy(10, 18);
    printf("Conta de origem nao encontrada!");
    getch();
    return;
  }

  gotoxy(10, 10);
  printf("Conta de destino: ");
  scanf("%d", &codigo_destino);
  limparBuffer();

  destino = buscar_conta(contas, codigo_destino);

  if (destino == NULL || origem == destino)
  {
    gotoxy(10, 18);
    printf("Conta de destino invalida!");
    getch();
    return;
  }

  gotoxy(10, 12);
  printf("Data da transferencia: ");
  scanf("%10s", data);
  limparBuffer();

  if (!validar_data(data) ||
      !verificar_data(movs, codigo_origem, data) ||
      !verificar_data(movs, codigo_destino, data))
  {
    gotoxy(10, 18);
    printf("Data invalida!");
    getch();
    return;
  }

  gotoxy(10, 14);
  printf("Valor da transferencia: R$ ");
  scanf("%f", &valor);
  limparBuffer();

  if (valor <= 0 || origem->conteudo.vl_saldo - valor < -origem->conteudo.vl_limite)
  {
    gotoxy(10, 18);
    printf("Saldo insuficiente ou valor invalido!");
    getch();
    return;
  }

  mov.sequencial = proximo_sequencial(movs);
  mov.cd_conta = codigo_origem;
  strcpy(mov.dt_movimento, data);
  strcpy(mov.favorecido, "Transferencia");
  strcpy(mov.tp_movimentacao, "Debito");
  mov.vl_movimento = valor;
  mov.vl_saldo = origem->conteudo.vl_saldo - valor;

  if (!por_final_mov(movs, mov))
  {
    gotoxy(10, 18);
    printf("Erro ao registrar transferencia!");
    getch();
    return;
  }

  mov.sequencial++;
  mov.cd_conta = codigo_destino;
  strcpy(mov.tp_movimentacao, "Credito");
  mov.vl_saldo = destino->conteudo.vl_saldo + valor;

  if (!por_final_mov(movs, mov))
  {
    gotoxy(10, 18);
    printf("Erro ao registrar transferencia!");
    getch();
    return;
  }

  origem->conteudo.vl_saldo -= valor;
  destino->conteudo.vl_saldo += valor;

  gravar_mov(movs);
  gravar(contas);

  gotoxy(10, 18);
  printf("Transferencia realizada com sucesso!");
  getch();
}
