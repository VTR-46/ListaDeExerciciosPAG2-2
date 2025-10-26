#include <stdio.h>
#include <windows.h>

#define MAX 10

void controle(int mapa[MAX][MAX]);
void mapaimp(int mapa[MAX][MAX]);
void mapazera(int mapa[MAX][MAX]);
void p1(int mapa[MAX][MAX]);
void p2(int mapa[MAX][MAX], int *acertos);
void vitoria(int acertos);

int main()
{
    int mapa[MAX][MAX];

    controle(mapa);

    getchar();
    getchar();
    return 0;
}

void controle(int mapa[MAX][MAX])
{
    int acertos = 0;

    p1(mapa);
    p2(mapa, &acertos);
    // printf("ACERTOS %i\n", acertos);
    vitoria(acertos);
    


    
}

void p1(int mapa[MAX][MAX])
{
    int i, k;
    int PLI, PCO;
    int ok;
    

    mapazera(mapa);



    printf("P1 DIGITE ONDE FICARA SEUS NAVIOS:\n");
    for (i = 0; i < 10; i++)
    {
        printf("Navio %i\n", (i + 1));
        do
        {     
            ok = 0;
            printf("LINHA: ");
            scanf("%i", &PLI);
            printf("COLUNA: ");
            scanf("%i", &PCO);

            if (mapa[PLI][PCO] == 1)
            {
                printf("PONTO JA ESCOLHIDO ANTERIORMENTE\n");
            }else if(PLI > 9 || PLI < 0 || PCO > 9 || PCO < 0){
                printf("PONTO INVALIDO!!\xE2\x9D\x8C \n");
                ok = 0;

            }else
            {
                mapa[PLI][PCO] = 1;
                ok = 1;
            }
            
            
            

        } while (ok != 1);

        

        mapaimp(mapa);
    
        
    }
}

void p2(int mapa[MAX][MAX], int *acertos)
{
    int i, k;
    int PLI, PCO;
    int ok = 0;

    int a = 0;

    printf("P2 INDIQUE SEUS DISPAROS\n");
    for (i = 10; i != 0; i--)
    {
        ok = 0;
        do
        {
            printf("MUNICAO: %i\n", i);
            
            do
            {
                printf("LINHA:");
                scanf("%i", &PLI);

                printf("COLUNA: ");
                scanf("%i", &PCO);

                if (PLI > 9 || PLI < 0 || PCO > 9 || PCO < 0)
                {
                    printf("PONTO INVALIDO!!\xE2\x9D\x8C \n");
                    ok = 0;
                }else
                {
                    ok = 1;
                }
                

            
            } while (ok != 1);
            

            ok =  0;

            if (mapa[PLI][PCO] == -1)
            {
                printf("PONTO JA ESCOLHIDO ANTERIORMENTE!!\xE2\x9D\x8C \n");
                ok = 0;
            }else if (mapa[PLI][PCO] == 1)
            {
                printf("ACERTO! \xF0\x9F\x92\xA5 \n");
                mapa[PLI][PCO] = -1;
                a++;
                ok = 1;
            }else if (mapa[PLI][PCO] == 0)
            {
                printf("AGUA.. \xF0\x9F\x8C\x8A \n");
                mapa[PLI][PCO] = -1;
                ok = 1;
            }
       
            // printf("%i", a);

        } while (ok != 1);
        
        *acertos = a;

    }
    
}

void vitoria(int acertos)
{
    if (acertos == 10)
    {
        printf("VITORIA P2! ACERTOU TODOS OS ALVOS!\n");
        
    }else if (acertos < 10)
    {
        printf("VITORIA P1! P2 ACERTOU %i NAVIOS.\n", acertos);
    }
    
    
}

void mapaimp(int mapa[MAX][MAX])
{
    int i, k;
    for (i = 0; i < MAX; i++)
    {
        for (k = 0; k < MAX; k++)
        {
            printf("%i", mapa[i][k]);
        }
        printf("\n");
    }
    

}

void mapazera(int mapa[MAX][MAX])
{
    int i, k;
    for (i = 0; i < MAX; i++)
    {
        for (k = 0; k < MAX; k++)
        {
            mapa[i][k] = 0;
        }
        
    }
    
}
