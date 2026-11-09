/*  
    Autor:Yago Gabriel  
    Data:09/11/2026
    Equipe: Yago Gabriel Magalhães Cavalheiro RA:440875-2026  
    Objetivo: trasnforma a data digitada em data mas tudo em uma variavel só
    Subfunção: gerencia a tela para cadastrar depositos e saques em uma conta bancaria
*/

#include "funcoes.h"

void debito_credito(tipoLista *contas, tipoListaMov *movs)
{
  TipoApontador conta;
  dadosMovimentacao mov;

  int codigo, opcao, cancelado;
  float valor, novo_saldo;
  char data[11];
  char favorecido[100];

  do
  {
    system("cls");
    tela();

    gotoxy(2,3);
    printf("                                 CADASTRAR MOVIMENTACOES BANCARIAS                                   ");

    gotoxy(10, 8);
    printf("Codigo da Conta........:");

    gotoxy(30, 25);
    printf("Digite 0 para Sair.");

    gotoxy(36, 8);
    scanf("%d", &codigo);
    limparBuffer();

    if (codigo == 0)
    {
      return;
    }

    conta = buscar_conta(contas, codigo);

    if (conta == NULL)
    {
      gotoxy(10, 18);
      printf("Conta nao encontrada!");
      getch();
      continue;
    }

    cancelado = 0;

    system("cls");
    tela();

    gotoxy(2,3 );
    printf("                                       CADASTRAR MOVIMENTACOES BANCARIAS                           ");

    exibir_conta(conta);


    gotoxy(1,15);
    printf("+------------------------------------------------------------------------------------------------------+");
    gotoxy(10, 17);
    printf("1 - Credito");
    gotoxy(10, 18);
    printf("2 - Debito");
    gotoxy(10, 20);
    printf("Escolha o tipo de movimentacao:");

    gotoxy(10, 25);
    printf("MSG.: Digite 0 para Sair.");

    gotoxy(44, 20);
    scanf("%d", &opcao);
    limparBuffer();

    if (opcao == 0)
    {
      return;
    }

    if (opcao != 1 && opcao != 2)
    {
      gotoxy(10, 22);
      printf("Opcao invalida!");
      getch();
      continue;
    }

    system("cls");
    tela();

    gotoxy(2,3);
    printf("                                   CADASTRAR MOVIMENTACOES BANCARIAS                               ");

    exibir_conta(conta);

    gotoxy(1,15);
    printf("+------------------------------------------------------------------------------------------------------+");
    gotoxy(10, 17);
    printf("1 - Data Movimentacao:");
    gotoxy(10, 18);
    printf("2 - Tipo Movimentacao: %s", opcao == 1 ? "Credito" : "Debito");
    gotoxy(10, 19);
    printf("3 - Favorecido.......:");
    gotoxy(10, 20);
    printf("4 - Valor Movimentacao:");

    gotoxy(2, 25);
    printf("MSG.: Digite 0 para Sair.  ");

    gotoxy(35, 17);
    scanf("%10s", data);
    limparBuffer();

    if (strcmp(data, "0") == 0)
    {
      return;
    }

    if (!validar_data(data))
    {
      gotoxy(10, 22);
      printf("Data invalida!");
      getch();
      continue;
    }

    if (!verificar_data(movs, codigo, data))
    {
      gotoxy(10, 22);
      printf("Data anterior a ultima movimentacao!");
      getch();
      continue;
    }

    gotoxy(35, 19);
    fgets(favorecido, sizeof(favorecido), stdin);
    favorecido[strcspn(favorecido, "\n")] = '\0';

    if (strcmp(favorecido, "0") == 0)
    {
      return;
    }

    gotoxy(35, 20);
    scanf("%f", &valor);
    limparBuffer();

    if (valor == 0)
    {
      return;
    }

    if (valor < 0)
    {
      gotoxy(10, 22);
      printf("Digite um valor positivo!");
      getch();
      continue;
    }

    novo_saldo = conta->conteudo.vl_saldo;

    if (opcao == 1)
    {
      novo_saldo = novo_saldo + valor;
    }
    else
    {
      novo_saldo = novo_saldo - valor;

      if (novo_saldo < -conta->conteudo.vl_limite)
      {
        gotoxy(10, 22);
        printf("Saldo insuficiente! Limite excedido.");
        getch();
        continue;
      }
    }

    mov.sequencial = proximo_sequencial(movs);
    mov.cd_conta = codigo;
    strcpy(mov.dt_movimento, data);
    strcpy(mov.favorecido, favorecido);

    if (opcao == 1)
    {
      strcpy(mov.tp_movimentacao, "Credito");
    }
    else
    {
      strcpy(mov.tp_movimentacao, "Debito");
    }

    mov.vl_movimento = valor;
    mov.vl_saldo = novo_saldo;

    if (por_final_mov(movs, mov) == 0)
    {
      gotoxy(10, 22);
      printf("Erro ao cadastrar movimentacao!");
      getch();
      continue;
    }

    conta->conteudo.vl_saldo = novo_saldo;

    gravar_mov(movs);
    gravar(contas);

    gotoxy(10, 22);
    printf("Movimentacao cadastrada com sucesso!");

    getch();

  } while (1);
}
