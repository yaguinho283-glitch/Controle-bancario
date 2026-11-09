/*  
    Autor:Yago Gabriel  
    Data:08/11/2026
    Equipe: Yago Gabriel Magalhães Cavalheiro RA:440875-2026  
    Objetivo: trasnforma a data digitada em data mas tudo em uma variavel só
    Subfunção: converte a data para yyyymmdd
*/

#include "funcoes.h"

int converter_data(char data[])
{
  int dia, mes, ano;

  sscanf(data, "%d/%d/%d", &dia, &mes, &ano);

  return ano * 10000 + mes * 100 + dia;
}

