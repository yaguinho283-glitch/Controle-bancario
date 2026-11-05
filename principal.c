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

    gotoxy(28, 25);
    scanf("%d", &countMenu);
    system("cls");
    
    switch(countMenu) {
      case 1:
      tela();
      telaBancaria();






      break;
      case 2:






      break;
      case 3:
      break;
    }


  } while (countMenu != 3);
  return 0;
}