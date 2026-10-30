
/*  
    Autor:Yago gabriel  
    Data:29/10/2026
    Equipe: Suellen Assunção Rodrigues        RA: 436912-2026
            Yago Gabriel Magalhães Cavalheiro RA:440875-2026  
    Objetivo: Criar um sistema para gerenciar contas correntes e movimentação bancaria.
    Subfunção: Coordenadas de onde o cursor deve estar
*/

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
