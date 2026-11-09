
#include "movimentacoes.h"
#include "funcoes.h"
#include "interface.h"
#include <conio.h>

TipoApontador buscar_conta(tipoLista *l, int codigo)
{
  TipoApontador p;
  p = l->primeiro;

  while (p != NULL)
  {
    if (p->conteudo.cd_conta == codigo)
    {
      return p;
    }
    p = p->proximo;
  }
  return NULL;
}

int proximo_sequencial(tipoListaMov *l)
{
  TipoApontadorMov p;
  int maior = 0;

  p = l->primeiro;

  while (p != NULL)
  {
    if (p->conteudo.sequencial > maior)
    {
      maior = p->conteudo.sequencial;
    }
    p = p->proximo;
  }
  return maior + 1;
}

int por_final_mov(tipoListaMov *l, dadosMovimentacao mov)
{
  TipoApontadorMov p;
  p = (TipoApontadorMov)malloc(sizeof(movimentacao));

  if (p == NULL)
  {
    return 0;
  }

  p->conteudo = mov;
  p->proximo = NULL;

  if (l->primeiro == NULL)
  {
    l->primeiro = p;
    l->ultimo = p;
  }
  else
  {
    l->ultimo->proximo = p;
    l->ultimo = p;
  }
  return 1;
}

void gravar_mov(tipoListaMov *l)
{
  FILE *ptr2;
  char *filename = "Movimentacao.dat";
  char *modogravacao = "wb";
  TipoApontadorMov p;
  dadosMovimentacao mov;

  ptr2 = fopen(filename, modogravacao);

  if (ptr2 == NULL)
  {
    return;
  }

  p = l->primeiro;

  while (p != NULL)
  {
    mov = p->conteudo;
    fwrite(&mov, sizeof(mov), 1, ptr2);
    p = p->proximo;
  }

  fclose(ptr2);
}

void leitura_mov(tipoListaMov *l)
{
  FILE *ptr2;
  char *filename = "Movimentacao.dat";
  char *modogravacao = "rb";
  TipoApontadorMov p;
  dadosMovimentacao mov;

  l->primeiro = NULL;
  l->ultimo = NULL;

  ptr2 = fopen(filename, modogravacao);

  if (ptr2 == NULL)
  {
    return;
  }

  while (fread(&mov, sizeof(mov), 1, ptr2) == 1)
  {
    p = (TipoApontadorMov)malloc(sizeof(movimentacao));

    if (p == NULL)
    {
      fclose(ptr2);
      return;
    }

    p->conteudo = mov;
    p->proximo = NULL;

    if (l->primeiro == NULL)
    {
      l->primeiro = p;
      l->ultimo = p;
    }
    else
    {
      l->ultimo->proximo = p;
      l->ultimo = p;
    }
  }

  fclose(ptr2);
}

int validar_data(char data[])
{
  int dia, mes, ano, dia_mes;

  if (strlen(data) != 10)
  {
    return 0;
  }

  if (data[2] != '/' || data[5] != '/')
  {
    return 0;
  }

  if (sscanf(data, "%d/%d/%d", &dia, &mes, &ano) != 3)
  {
    return 0;
  }

  if (ano < 1822 || mes < 1 || mes > 12)
  {
    return 0;
  }

  dia_mes = 31;

  if (mes == 4 || mes == 6 || mes == 9 || mes == 11)
  {
    dia_mes = 30;
  }
  else if (mes == 2)
  {
    dia_mes = 28;

    if ((ano % 400 == 0) || (ano % 4 == 0 && ano % 100 != 0))
    {
      dia_mes = 29;
    }
  }

  if (dia < 1 || dia > dia_mes)
  {
    return 0;
  }

  return 1;
}

int converter_data(char data[])
{
  int dia, mes, ano;

  sscanf(data, "%d/%d/%d", &dia, &mes, &ano);

  return ano * 10000 + mes * 100 + dia;
}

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

void exibir_conta(TipoApontador conta)
{
  gotoxy(10, 8);
  printf("Codigo da Conta........: %d", conta->conteudo.cd_conta);
  gotoxy(10, 9);
  printf("Banco..................: %s", conta->conteudo.banco);
  gotoxy(10, 10);
  printf("Agencia................: %d", conta->conteudo.agencia);
  gotoxy(10, 11);
  printf("Numero da Conta........: %d", conta->conteudo.nm_conta);
  gotoxy(10, 12);
  printf("Tipo da Conta..........: %s", conta->conteudo.tipo);
  gotoxy(10, 13);
  printf("Saldo..................: R$ %.2f", conta->conteudo.vl_saldo);
  gotoxy(10, 14);
  printf("Limite.................: R$ %.2f", conta->conteudo.vl_limite);
  gotoxy(10, 15);
  printf("Total Saldo + Limite...: R$ %.2f",
  conta->conteudo.vl_saldo + conta->conteudo.vl_limite);
}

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

    gotoxy(10, 5);
    printf("CADASTRAR MOVIMENTACOES BANCARIAS");

    gotoxy(10, 8);
    printf("Codigo da Conta........:");

    gotoxy(10, 25);
    printf("MSG.: Digite 0 para Sair.");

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

    gotoxy(10, 5);
    printf("CADASTRAR MOVIMENTACOES BANCARIAS");

    exibir_conta(conta);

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

    gotoxy(10, 5);
    printf("CADASTRAR MOVIMENTACOES BANCARIAS");

    exibir_conta(conta);

    gotoxy(10, 17);
    printf("1 - Data Movimentacao:");
    gotoxy(10, 18);
    printf("2 - Tipo Movimentacao: %s",
    opcao == 1 ? "Credito" : "Debito");
    gotoxy(10, 19);
    printf("3 - Favorecido.......:");
    gotoxy(10, 20);
    printf("4 - Valor Movimentacao:");

    gotoxy(10, 25);
    printf("MSG.: Digite 0 para Sair.");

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

void consultar_mov(tipoListaMov *l, int codigo)
{
  TipoApontadorMov p;
  int encontrou = 0;

  p = l->primeiro;

  system("cls");
  tela();

  gotoxy(10, 5);
  printf("CONSULTA DE MOVIMENTACOES");

  gotoxy(10, 8);
  printf("Conta: %d", codigo);

  while (p != NULL)
  {
    if (p->conteudo.cd_conta == codigo)
    {
      encontrou = 1;

      gotoxy(10, 10);
      printf("Sequencial: %d", p->conteudo.sequencial);
      gotoxy(10, 11);
      printf("Data......: %s", p->conteudo.dt_movimento);
      gotoxy(10, 12);
      printf("Favorecido: %s", p->conteudo.favorecido);
      gotoxy(10, 13);
      printf("Tipo......: %s", p->conteudo.tp_movimentacao);
      gotoxy(10, 14);
      printf("Valor.....: R$ %.2f", p->conteudo.vl_movimento);
      gotoxy(10, 15);
      printf("Saldo.....: R$ %.2f", p->conteudo.vl_saldo);

      getch();
    }

    p = p->proximo;
  }

  if (encontrou == 0)
  {
    gotoxy(10, 10);
    printf("Nenhuma movimentacao encontrada!");
    getch();
  }
}

void menu_movimentacoes(tipoLista *contas, tipoListaMov *movs)
{
  int opcao, codigo;
  TipoApontador conta;

  do
  {
    system("cls");
    tela();

    gotoxy(10, 5);
    printf("MENU DE MOVIMENTACOES");

    gotoxy(10, 9);
    printf("1 - Movimentacao de debito e credito");
    gotoxy(10, 10);
    printf("2 - Transferencia entre contas bancarias");
    gotoxy(10, 11);
    printf("3 - Consulta movimentacoes bancarias");
    gotoxy(10, 12);
    printf("4 - Retornar ao menu");

    gotoxy(10, 15);
    printf("Escolha uma opcao: ");

    scanf("%d", &opcao);
    limparBuffer();

    switch (opcao)
    {
      case 1:
        debito_credito(contas, movs);
        break;

      case 2:
        gotoxy(10, 17);
        printf("Transferencia ainda nao implementada!");
        getch();
        break;

      case 3:
        gotoxy(10, 15);
        printf("Codigo da conta: ");
        scanf("%d", &codigo);
        limparBuffer();

        if (codigo != 0)
        {
          conta = buscar_conta(contas, codigo);

          if (conta == NULL)
          {
            gotoxy(10, 17);
            printf("Conta nao encontrada!");
            getch();
          }
          else
          {
            consultar_mov(movs, codigo);
          }
        }
        break;

      case 4:
        break;

      default:
        gotoxy(10, 17);
        printf("Opcao invalida!");
        getch();
    }

  } while (opcao != 4);
}
