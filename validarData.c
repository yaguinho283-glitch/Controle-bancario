/*  
    Autor:Yago Gabriel  
    Data:08/11/2026
    Equipe: Yago Gabriel Magalhães Cavalheiro RA:440875-2026  
    Objetivo: Criar um sistema para gerenciar contas correntes e movimentação bancaria.
    Subfunção:  Faz com que a data inserida pelo usuario seja equivalente ao calendario
*/

#include "funcoes.h"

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

