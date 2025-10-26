#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX 20
#define MAPMAX 30
#define ENERGIAPADRAO 50
#define PROBABILIDADE 10         //MUDAR CHANCE DE ARCHAR COMIDAA

struct Formiga
{
    char nome[20];
    int energia;
    int status;
    int tik;
};


void controle(struct Formiga formigueiroVT[MAX]);
void addFormiga(struct Formiga formigueiroVT[MAX], int *qntFM);
void movimentar(struct Formiga formigueiroVT[MAX], int *qntFM);
void simularColeta(struct Formiga formigueiroVT[MAX], int *qntFM);
void sos(struct Formiga formigueiroVT[MAX], int *qntFM);
void tikFormiga(struct Formiga formigueiroVT[MAX], int *qntFM);
void exibir(struct Formiga formigueiroVT[MAX], int *qntFM);
void menu();


int main()
{
    struct Formiga formigueiroVT[MAX];

    controle(formigueiroVT);
}

void controle(struct Formiga formigueiroVT[MAX])
{

    int qntFM = 0;

    int op;
    int ok = 0;

    // impMapa(mapa);


    do
    {
        ok = 0;
        menu();
        tikFormiga(formigueiroVT, &qntFM);

        scanf("%i", &op);
        switch (op)
        {
        case 1:
            addFormiga(formigueiroVT, &qntFM);
            break;
        case 2:
            if (qntFM <= 0)
            {
                printf("CRIE FORMIGAS PARA MOVIMENTAR/SIMULAR!\n");
            }else
            {
                movimentar(formigueiroVT, &qntFM);
            }
            break;
        case 3:
            exibir(formigueiroVT, &qntFM);
            break;
        case 4:
            if (qntFM <= 0)
            {
                printf("CRIE FORMIGAS!\n");
            }else
            {
                sos(formigueiroVT, &qntFM);
            }
            
            break;
        default:
            break;
        }
    } while (ok != 1);
    

}

void addFormiga(struct Formiga formigueiroVT[MAX], int *qntFM)
{
    int i = *qntFM;

    if (i < MAX)
    {
        printf("Digite o nome da formgia: ");
        scanf("%s", &formigueiroVT[i].nome);

        formigueiroVT[i].energia = ENERGIAPADRAO;
        formigueiroVT[i].status = 0;
        formigueiroVT[i].tik = 0;


        i++;

        *qntFM = i;
    }else
    {
        printf("LIMITE DO FORMIGUEIRO ATINGIDO!!!\n");
    }
    
    


}

void movimentar(struct Formiga formigueiroVT[MAX], int *qntFM)
{
    int nF, ok = 0;

    int total = *qntFM;

    int minimo = 1;
    int maximo = 100;
    int num;

    do
    {
        printf("Qual o numero da formiga que deseja movimentar?\n");
        scanf("%i", &nF);

        if (nF < 0 || nF > total)
        {
            printf("ESTA FORMIGA NAO EXISTE!\n");
            ok = 0;
        }else if (formigueiroVT[nF].status == 2)
        {
            printf("ESTA FORMIGA ESTA VOLTANDO\n");
            ok = 0;
        }else if (formigueiroVT[nF].energia <= 0)
        {
            printf("ESTA FORMIGA ESTA SEM ENERGIA!!\n");
            ok = 0;
        }
        else
        {
            ok = 1;
        }
        
        

    } while (ok != 1);
    
    formigueiroVT[nF].status = 1;

    srand(time(NULL));

    ok = 0;

    do
    {
        num = minimo + rand() % (maximo - minimo + 1);

        if (formigueiroVT[nF].energia > 0)
        {
            if (num > PROBABILIDADE)
            {
                printf("A formiga %s nao achou nenhum alimento...\n", formigueiroVT[nF].nome);
                formigueiroVT[nF].energia -= 5;
                printf("DESEJA CONTINUAR? [0]SIM | [1]NAO\n");
                scanf("%i", &ok);
            }else if (num < PROBABILIDADE)
            {
                printf("A formiga %s ACHOU ALIMENTO!!!\n", formigueiroVT[nF].nome);
                formigueiroVT[nF].status = 2;
                formigueiroVT[nF].energia -= 5;
                ok = 1;
            }



        }else if (formigueiroVT[nF].energia <= 0)
        {
            printf("ESTA FORMIGA ESTA SEM ENERGIA!! RESGATE ELA!\n");
            ok = 1;
        }
        
        printf("ENERGIA DA FORMIGA %s: %i\n", formigueiroVT[nF].nome, formigueiroVT[nF].energia);
        

        
    } while (ok != 1);
    

    

}

void simularColeta(struct Formiga formigueiroVT[MAX], int *qntFM)
{
    srand(time(NULL));

}

void exibir(struct Formiga formigueiroVT[MAX], int *qntFM)
{
    int i;
    int total = *qntFM;
    printf("NOME    ENERGIA      STATUS\n");
    for (i = 0; i < total; i++)
    {
        printf("[%i] %s    %i   ", i, formigueiroVT[i].nome, formigueiroVT[i].energia);
        if (formigueiroVT[i].status == 0)
        {
            printf("Recem-criado(a)\n");
        }else if (formigueiroVT[i].status == 1)
        {
            printf("Procurando alimento\n");
        }else if (formigueiroVT[i].status == 2)
        {
            printf("Voltando ao formigueiro\n");
        }else if (formigueiroVT[i].status == 3)
        {
            printf("Em disposicao mo formigueiro\n");
        }
        
        
        
    }
    
}

void sos(struct Formiga formigueiroVT[MAX], int *qntFM)
{
    int total = *qntFM;
    int i, k, nF;
    int ok = 0;

    printf("FORMIGAS SEM ENERGIA\n");

    for (i = 0; i < total; i++)
    {
        if (formigueiroVT[i].energia <= 0)
        {
            printf("[%i] %s\n", i, formigueiroVT[i].nome);
        }
        
    }

    do
    {
        printf("DIGITE O NUMERO DA FORMIGA QUE SERA RESGATADA: ");
        scanf("%i", &nF);

        if (formigueiroVT[nF].energia > 0)
        {
            printf("Esta formiga nao precisa de resgate\n");
            ok = 1;
        }else if (formigueiroVT[nF].energia <= 0)
        {
            printf("Resgatando formiga...\n");
            formigueiroVT[nF].energia = 50;
            printf("Formiga resgatada\n");
            ok = 1;
        }
        
        


    } while (ok != 1);
}

void tikFormiga(struct Formiga formigueiroVT[MAX], int *qntFM)
{

    int total = *qntFM;
    int i, k;

    int minimo = 10;
    int maximo = 30;
    int num;

    srand(time(NULL));


    for (i = 0; i < total; i++)
    {
        if (formigueiroVT[i].status == 2)
        {
            formigueiroVT[i].tik += 1;
        }

        if (formigueiroVT[i].tik == 2)
        {
            printf("A FORMIGA %s RETORNOU!\n", formigueiroVT[i].nome);
            formigueiroVT[i].status = 3;
            formigueiroVT[i].tik = 0;
            num = minimo + rand() % (maximo - minimo + 1);
            formigueiroVT[i].energia = num;
        }




        
        
    }

    
    
}

void menu()
{
    printf("\n=====PAINEL DE CONTROLE FORMIGUEIRO=====\n");
    printf("[1]Criar Formiga\n");
    printf("[2]Procurar comida\n");
    printf("[3]Exibir estado da colonia\n");
    printf("[4]Resgatar formiga\n");
}