/*  
    Autor:Yago gabriel  
    Data:29/10/2026
    Equipe: Suellen Assunção Rodrigues        RA: 436912-2026
            Yago Gabriel Magalhães Cavalheiro RA:440875-2026  
    Objetivo: Criar um sistema para gerenciar contas correntes e movimentação bancaria.
    Subfunção: é a parte que irá retirar o /N das variaveis, quando dado o ENTER é adicionado um /n no fim no qual essa função irá remove-lo
*/

#include <stdio.h>
#include "funcoes.h"

//limpar buffer retira o /n de variaveis quando damos o ENTER
void limparBuffer(void)
{
    int caractere;

    while ((caractere = getchar()) != '\n' &&caractere != EOF)
    {
        
        /* Descarta os caracteres restantes da entrada. */
    }
}
