#include "funcoes.h"
#include <stdio.h>
#include <windows.h>

void limparBuffer(void)
{
    int caractere;

    while ((caractere = getchar()) != '\n' &&caractere != EOF)
    {
        
        /* Descarta os caracteres restantes da entrada. */
    }
}

void gotoxy(int x, int y)
{
    COORD coordenada;

    coordenada.X = (SHORT)x;
    coordenada.Y = (SHORT)y;

    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE),coordenada);
}
