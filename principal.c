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
          break;

        case 4:
          break;

        case 5:
          break;

        case 6:
          break;

        case 7:
          break;

        case 8:
          break;

        case 9:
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