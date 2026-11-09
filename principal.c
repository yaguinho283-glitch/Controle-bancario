#include <stdio.h>
#include "interface.h"
#include "contas.h"
#include "funcoes.h"

int main()
{
  int countMenu, countMenu2;
  tipoLista lista;
  dadosConta contas;
  leitura(&lista);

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
        por_inicio(&lista , contas);
          break;
        case 3:
        int posicao = pedir_numero("Posicao....:");
        contas = pegar_informacao();
        por_posicao(&lista, contas, posicao);
          break;
        case 4:
          remover_final(&lista);
          break;
        case 5:
        remover_inicio(&lista);
          break;
        case 6:
        remover_posicao(&lista, posicao);
          break;
        case 7:     
        alterar(&lista);
          break;
        case 8:
        consultar(&lista);
          break;
        case 9:
            gravar(&lista);
            break;
          break;
        }
      } while (countMenu2 != 9);
    case 2:

      break;
    case 3:
      break;
    }
  } while (countMenu != 3);
  return 0;
}