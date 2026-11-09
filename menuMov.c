/*  
    Autor:Yago Gabriel  
    Data:09/11/2026
    Equipe: Yago Gabriel Magalhães Cavalheiro RA:440875-2026  
    Objetivo: trasnforma a data digitada em data mas tudo em uma variavel só
    Subfunção: é a parte funcional do tela da 2 opção permitindo que vá para a escolha 1, 2 ou 3
*/


#include "funcoes.h"


void menu_movimentacoes(tipoLista *contas, tipoListaMov *movs)
{
  int opcao, codigo;
  TipoApontador conta;

  do
  {
    system("cls");
    tela();
    telaMenuF();

    gotoxy(30, 25);
    scanf("%d", &opcao);
    limparBuffer();

    switch (opcao)
    {
      case 1:
        debito_credito(contas, movs);
        break;

      case 2:
        transferir(contas, movs);
        break;

      case 3:
        limpador();
        gotoxy(2, 25);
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
            consultar_mov(contas, movs, codigo);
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
