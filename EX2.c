#include <stdio.h>

#define MAX 50

struct cines
{
    char nome[20];
    int tipo;
    int status;
};

void controle(struct cines cinesVT[MAX]);
void addFS(struct cines cinesVT[MAX], int *qnt);
void listFS(struct cines cinesVT[MAX], int *qnt);
void chgstatus(struct cines cinesVT[MAX], int *qnt);
void remvFS(struct cines cinesVT[MAX], int *qnt);
void menu();


int main(){

    struct cines cinesVT[MAX];

    controle(cinesVT);

    getchar();
    getchar();
    return 0;

}

void controle(struct cines cinesVT[MAX])
{
    int op, ok;
    int qnt = 0;

    do
    {
        menu();
        // printf("%i", qnt);
        scanf("%i", &op);

        switch (op)
        {
        case 1:
            addFS(cinesVT, &qnt);
            break;
        case 2:
            chgstatus(cinesVT, &qnt);
            break;
        case 3:
            listFS(cinesVT, &qnt);
            break;
        case 4:
            remvFS(cinesVT, &qnt);
            break;
        default:
            break;
        }

    } while (ok != 1);
}

void addFS(struct cines cinesVT[MAX], int *qnt)
{
    int ok = 0;
    int i = *qnt;

    do
    {
        printf("Sera adiconado uma serie ou filme? [1]Serie | [2]Filme\n");
        scanf("%i", &cinesVT[i].tipo);
        if (cinesVT[i].tipo == 1)
        {
            printf("Digite o nome da Serie (no lugar de espaco coloque _)\n");
            scanf("%s", &cinesVT[i].nome);
            ok = 1;
        }else if (cinesVT[i].tipo == 2)
        {
            printf("Digite o nome do Filme (no lugar de espaco coloque _)\n");
            scanf("%s", &cinesVT[i].nome);
            ok = 1;
        }else
        {
            printf("NUMERO INVALIDO!!!\n");
            ok = 0;
        }
        
    } while (ok != 1);
    
    do
    {
        ok = 0;
        printf("Status [0]-Nao iniciado | [1]-Assistindo | [2]-Concluido\n");
        scanf("%i", &cinesVT[i].status);

        if (cinesVT[i].status < 0 || cinesVT[i].status > 2)
        {
            printf("NUMERO INVALIDO!!!\n");
            ok = 0;
        }else
        {
            ok = 1;
        }
        

    } while (ok != 1);

    i++;

    *qnt = i;
    

}

void listFS(struct cines cinesVT[MAX], int *qnt)
{
    int i;

    int total = *qnt;

    printf("\n========CATALOGO========\n");
    printf("NOME       STATUS\n");

    for (i = 0; i < total; i++)
    {
        if (cinesVT[i].status == 1)
        {
            printf("%s - Iniciado\n", cinesVT[i].nome);
        }
    }

    for (i = 0; i < total; i++)
    {
        if (cinesVT[i].status == 0)
        {
            printf("%s - Nao Iniciado\n", cinesVT[i].nome);
        }
    }

    for (i = 0; i < total; i++)
    {
        if (cinesVT[i].status == 2)
        {
            printf("%s - Concluido\n", cinesVT[i].nome);
        }
    }
    
    

    
}

void chgstatus(struct cines cinesVT[MAX], int *qnt)
{
    int nmFS, i;
    int total = *qnt;
    int ok = 0;

    printf("=======MUDAR STATUS=======\n");

    for (i = 0; i < total; i++)
    {
        printf("[%i] - %s \n", i, cinesVT[i].nome);
    }
    

    printf("Digite o numero do filme/serie que deseja mudar o status:");
    scanf("%i", &nmFS);

    do
    {
        printf("Digite o numero do Status [0]-Nao iniciado | [1]-Assistindo | [2]-Concluido\n");
        scanf("%i", &cinesVT[nmFS].status);

        if (cinesVT[nmFS].status < 0 || cinesVT[nmFS].status > 2)
        {
            printf("NUMERO INVALIDO\n");
            ok = 0;
        }else
        {
            ok = 1;
        }
    } while (ok != 1);
    


}

void remvFS(struct cines cinesVT[MAX], int *qnt)
{
    int nmFS, i;
    int total = *qnt;
    int ok = 0;

    printf("=======REMOVER=======\n");

    for (i = 0; i < total; i++)
    {
        printf("[%i] - %s \n", i, cinesVT[i].nome);
    }
    

    printf("Digite o numero do filme/serie que deseja remover:");
    scanf("%i", &nmFS);
    printf("%s REMOVIDO!!!", cinesVT[nmFS].nome);
    for (nmFS = nmFS; nmFS < total; nmFS++)
    {
        cinesVT[nmFS] = cinesVT[nmFS + 1];
    }
    
    
    total--;

    *qnt = total;


}

void menu()
{
    printf("=======MENU=======\n");
    printf("[1]Adiconar Filme/Serie\n");
    printf("[2]Atualizar Status\n");
    printf("[3]Consultar Catalogo\n");
    printf("[4]Excluir Filme/Serie\n");
}
