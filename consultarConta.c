
/*  
    Autor:Yago Gabriel  
    Data:08/11/2026
    Equipe: Yago Gabriel Magalhães Cavalheiro RA:440875-2026  
    Objetivo: Criar um sistema para gerenciar contas correntes e movimentação bancaria.
    Subfunção:  Permite o usuario consultar todos os dados inseridos no sistema
*/

#include "funcoes.h" 

void consultar(tipoLista *l)
{
    int opcao, codigo;
    TipoApontador p;

    do {
        system("cls");
        tela();

        gotoxy(40, 3);
        printf("MENU DE CONSULTA CONTAS BANCARIAS");

        gotoxy(20, 9);
        printf("1 - Consulta Geral Contas Bancarias");

        gotoxy(20, 11);
        printf("2 - Consulta por Codigo Conta Bancarias");

        gotoxy(20, 13);
        printf("3 - Consultar em ordem numerica");

        gotoxy(20, 15);
        printf("4 - Retornar ao Menu Anterior");


        gotoxy(30, 25);
        scanf("%d", &opcao);
        limparBuffer();

        switch (opcao)
        {
            case 1:
    p = l->primeiro;

    if (p == NULL)
    {
        system("cls");
        tela();
        gotoxy(10, 10);
        printf("Nenhuma conta cadastrada!");
        getch();
        break;
    }

    while (p != NULL)
    {
        system("cls");
        tela();

        gotoxy(20, 3);
        printf("CONSULTA GERAL DE CONTAS BANCARIAS");

        

        gotoxy(10, 8);
        printf("Codigo da Conta........: %d", p->conteudo.cd_conta);
        gotoxy(10, 9);
        printf("Banco..................: %s", p->conteudo.banco);
        gotoxy(10, 10);
        printf("Agencia................: %d", p->conteudo.agencia);
        gotoxy(10, 11);
        printf("Numero da Conta........: %d", p->conteudo.nm_conta);
        gotoxy(10, 12);
        printf("Tipo da Conta..........: %s", p->conteudo.tipo);
        gotoxy(10, 13);
        printf("Saldo..................: R$ %.2f", p->conteudo.vl_saldo);
        gotoxy(10, 14);
        printf("Limite.................: R$ %.2f", p->conteudo.vl_limite);
        gotoxy(10, 15);
        printf("Status.................: %d", p->conteudo.status);

        getch();

        p = p->proximo;
    }

    break;

            case 2:
            system("cls");
            tela();
                codigo = pedir_numero("Digite o codigo da conta:"); 

                p = l->primeiro;

                while (p != NULL && p->conteudo.cd_conta != codigo) {
                    p = p->proximo;
                }



                if (p == NULL) {
                  gotoxy(17,40);
                    printf("Conta nao encontrada!");
                }
                else {
    gotoxy(10, 8);
    printf("Codigo da Conta........: %d", p->conteudo.cd_conta);
    gotoxy(10, 9);
    printf("Banco..................: %s", p->conteudo.banco);
    gotoxy(10, 10);
    printf("Agencia................: %d", p->conteudo.agencia);
    gotoxy(10, 11);
    printf("Numero da Conta........: %d", p->conteudo.nm_conta);
    gotoxy(10, 12);
    printf("Tipo da Conta..........: %s", p->conteudo.tipo);
    gotoxy(10, 13);
    printf("Saldo..................: R$ %.2f", p->conteudo.vl_saldo);
    gotoxy(10, 14);
    printf("Limite.................: R$ %.2f", p->conteudo.vl_limite);
    gotoxy(10,15);
    printf("Status:................: %d", p->conteudo.status);
                }
                getch();
                break;
          case 3:
{
    int menor, codigoAnterior = -1, count = 1;
    TipoApontador aux;

    if (l->primeiro == NULL)
    {
        gotoxy(10, 10);
        printf("Nenhuma conta cadastrada!");
        getch();
        break;
    }

    do
    {
        menor = 999999;
        p = NULL;
        aux = l->primeiro;

        while (aux != NULL)
        {
            if (aux->conteudo.cd_conta > codigoAnterior &&
                aux->conteudo.cd_conta < menor)
            {
                menor = aux->conteudo.cd_conta;
                p = aux;
            }

            aux = aux->proximo;
        }

        if (p != NULL)
        {
            system("cls");
            tela();

            gotoxy(20, 3);
            printf("CONSULTA EM ORDEM NUMERICA");

            gotoxy(10, 6);
            printf("Conta numero: %d", count);

            gotoxy(10, 8);
            printf("Codigo da Conta........: %d", p->conteudo.cd_conta);
            gotoxy(10, 9);
            printf("Banco..................: %s", p->conteudo.banco);
            gotoxy(10, 10);
            printf("Agencia................: %d", p->conteudo.agencia);
            gotoxy(10, 11);
            printf("Numero da Conta........: %d", p->conteudo.nm_conta);
            gotoxy(10, 12);
            printf("Tipo da Conta..........: %s", p->conteudo.tipo);
            gotoxy(10, 13);
            printf("Saldo..................: R$ %.2f", p->conteudo.vl_saldo);
            gotoxy(10, 14);
            printf("Limite.................: R$ %.2f", p->conteudo.vl_limite);
            gotoxy(10, 15);
            printf("Status.................: %d", p->conteudo.status);

            codigoAnterior = menor;
            count++;

            getch();
        }

    } while (p != NULL);

    break;
}
                case 4:
                break;

            default:
            gotoxy(10,17);
                printf("Opcao invalida!");
                getch();
                break;
        }

    } while (opcao != 4);
}

