/* 
    Autor:Yago Gabriel  
    Data:29/10/2026
    Equipe: Yago Gabriel Magalhães Cavalheiro RA:440875-2026  
    Objetivo: Criar um sistema para gerenciar contas correntes e movimentação bancaria.
    Subfunção: mudar o lugar do cursor na tela
*/

#include "funcoes.h"


void gotoxy(int x, int y)
{
    COORD coordenada;

    coordenada.X = (SHORT)x;
    coordenada.Y = (SHORT)y;

    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE),coordenada);
}