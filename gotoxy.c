
#include <stdio.h>
#include <windows.h>
#include "funcoes.h"



//gotoxy serve para mover o cursor, será com ele que iremos colocar os dados nos lugares corretos.
void gotoxy(int x, int y)
{
    COORD coordenada;

    coordenada.X = (SHORT)x;
    coordenada.Y = (SHORT)y;

    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE),coordenada);
}
