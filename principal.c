
#include <stdio.h>
#include <stdlib.h>
#include "interface.h"
#include "contas.h"
#include "movimentacoes.h"
#include "funcoes.h"

int main()
{
  int countMenu, countMenu2;
  tipoLista lista;
  tipoListaMov movs;
  dadosConta contas;

  lista.primeiro = NULL;
  lista.ultimo = NULL;

  movs.primeiro = NULL;
  movs.ultimo = NULL;

  leitura(&lista);
  leitura_mov(&movs);

  do
  {
    tela();
    menuPrincipal();

    gotoxy(29, 25);
    scanf("%d", &countMenu);
    system("cls");

    switch (countMenu)
    {
      case 1:
        do
        {
          tela();
          telaBancaria();

          gotoxy(29, 25);
          scanf("%d", &countMenu2);
          system("cls");

          switch (countMenu2)
          {
            case 1:
              contas = pegar_informacao();
              por_final(&lista, contas);
              break;

            case 2:
              contas = pegar_informacao();
              por_inicio(&lista, contas);
              break;

            case 3:
            {
              int posicao = pedir_numero("Posicao....:");
              contas = pegar_informacao();
              por_posicao(&lista, contas, posicao);
              break;
            }

            case 4:
              remover_final(&lista);
              break;

            case 5:
              remover_inicio(&lista);
              break;

            case 6:
            {
              int posicao = pedir_numero("Posicao....:");
              remover_posicao(&lista, posicao);
              break;
            }

            case 7:
              alterar(&lista);
              break;

            case 8:
              consultar(&lista);
              break;

            case 9:
              gravar(&lista);
              break;
          }

        } while (countMenu2 != 9);

        break;

      case 2:
        menu_movimentacoes(&lista, &movs);
        break;

      case 3:
        break;
    }

  } while (countMenu != 3);

  gravar(&lista);
  gravar_mov(&movs);

  return 0;
}
