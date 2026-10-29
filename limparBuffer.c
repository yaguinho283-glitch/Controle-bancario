#include <stdio.h>
#include "funcoes.h"

//limpar buffer retira o /n de variaveis quando damos o ENTER
void limparBuffer(void)
{
    int caractere;

    while ((caractere = getchar()) != '\n' &&
      caractere != EOF)
    {
        /* Descarta os caracteres restantes da entrada. */
    }
}
