/*  
    Autor:Yago Gabriel  
    Data:08/11/2026
    Equipe: Yago Gabriel Magalhães Cavalheiro RA:440875-2026  
    Objetivo: Criar um sistema para gerenciar contas correntes e movimentação bancaria.
    Subfunção: permite o usuario alterar informações na lista
*/


#include "funcoes.h"

void alterar(tipoLista *l)
{
    TipoApontador p;
    int codigo;

    if (l->primeiro == NULL) {
        printf("Lista vazia!");
        return;
    }
    gotoxy(2,25);
    codigo = pedir_numero("Digite o codigo da conta que deseja alterar:");

    p = l->primeiro;

    while (p != NULL && p->conteudo.cd_conta != codigo) {
        p = p->proximo;
    }

    if (p == NULL) {
        printf("Conta nao encontrada!");
        return;
    }

    system("cls");
    tela();
    telaCliente();
    
    gotoxy(29,8);
    scanf("%d", &p->conteudo.cd_conta);
    limparBuffer();

    gotoxy(27, 10);
    scanf(" %49[^\n]", &p->conteudo.banco);
    limparBuffer();

    gotoxy(27, 11);
    scanf("%d", &p->conteudo.agencia);
    limparBuffer();

    gotoxy(27, 12);
    scanf("%d", &p->conteudo.nm_conta);
    limparBuffer();

    gotoxy(27, 13);
    fgets(p->conteudo.tipo, 20,stdin);
    fflush(stdin);

    gotoxy(27, 14);
    scanf("%f", &p->conteudo.vl_saldo);
    limparBuffer();

    gotoxy(27, 15);
    scanf("%f", &p->conteudo.vl_limite);
    limparBuffer();

    gotoxy(27,16);
    scanf("%d", &p->conteudo.status);
    limparBuffer();

    gotoxy(2,25);
    printf("Conta alterada com sucesso!");
    getch();
}
