#include <stdio.h>

#define MAX 30

void controle(float tempVT[MAX]);
void entrada(float tempVT[MAX], int *dias);
void exibirDias(float tempVT[MAX], int *dias);
void chngDia(float tempVT[MAX], int *dias);
void diasFrios(float tempVT[MAX], int *dias);
void minmax(float tempVT[MAX], int *dias);
void media(float tempVT[MAX], int *dias);
void menu();

int main(){
    float tempVT[MAX];
    controle(tempVT);
}

void controle(float tempVT[MAX])
{
    int dias = 0;
    int i, op, ok = 0;


    do
    {
        menu();
        scanf("%i", &op);
        switch (op)
        {
        case 1:
            entrada(tempVT, &dias);
            break;
        case 2:
            exibirDias(tempVT, &dias);
            break;
        case 3:
            diasFrios(tempVT, &dias);
            break;
        case 4:
            chngDia(tempVT, &dias);
            break;
        case 5:
            media(tempVT, &dias);
            break;
        case 6:
            minmax(tempVT, &dias);
            break;
        case 7:
            ok = 1;
            break;
        default:
            break;
        }

    } while (ok != 1);
    


    
    
}

void entrada(float tempVT[MAX], int *dias)
{
    int d = *dias;
    int i;

    printf("Digite a temperatura do dia %i ", (d + 1));
    scanf("%f", &tempVT[d]); 
    d++;

    *dias = d;
}

void diasFrios(float tempVT[MAX], int *dias)
{
    int d = *dias;
    int i;

    printf("Dias abaixo de 15 C consecutivos:\n");


    for (i = 0; i < d; i++)
    {
        if (tempVT[i] < 15 && tempVT[i + 1] < 15)
        {
            printf("Dia %i[%.2f]", (i + 1), tempVT[i]);

        }
        if (tempVT[i] < 15 && tempVT[i - 1] < 15 && tempVT[i + 1] >= 15)
        {
            printf("Dia %i[%.2f]", (i + 1), tempVT[i]);
        }
        
    }
    
}

void exibirDias(float tempVT[MAX], int *dias)
{
    int d = *dias;
    int i;
    for (i = 0; i < d; i++)
    {
        printf("%i-[%.2f]\n", (i + 1), tempVT[i]);
    }
    
}

void media(float tempVT[MAX], int *dias)
{
    int total = *dias;
    int i;
    float media;
    float soma = 0;

    for (i = 0; i < total; i++)
    {
        soma += tempVT[i];
    }
    
    media = soma / total;

    printf("Media mensal atual: %.2f\n", media);

    printf("Dias acima da media:\n");
    for (i = 0; i < total; i++)
    {
        if (tempVT[i] > media)
        {
            printf("Dia %i [%.2f]\n", (i + 1), tempVT[i]);

        }
        
    }
    
}

void chngDia(float tempVT[MAX], int *dias)
{
    int dm;
    float ntpm;
    printf("Digite o dia que deseja alterar a tempeatura: ");
    scanf("%i", &dm);

    printf("Digite a temperatura: ");
    scanf("%f", &ntpm);

    tempVT[dm - 1] = ntpm;

}

void minmax(float tempVT[MAX], int *dias)
{
    int total = *dias;
    float maior = tempVT[0], menor = tempVT[0];
    int i, dma, dme;

    for (i = 0; i < total; i++)
    {
        if (tempVT[i] < menor)
        {
            menor = tempVT[i];
            dme = i + 1;
        }
        
        if (tempVT[i] > maior)
        {
            maior = tempVT[i];
            dma = i + 1;
        }
        
    }

    printf("MAIOR TEMPERATURA: %f dia %i ", maior, dma);
    printf("MENOR TEMPERATURA: %f dia %i ", menor, dme);
    
}

void menu()
{
    printf("\n[1]Adicionar dia\n");
    printf("[2]Exibir dia\n");
    printf("[3]Dias frios consecutivos\n");
    printf("[4]Mudar temperatura\n");
    printf("[5]Media das temperaturas\n");
    printf("[6]Maior menor temperatura\n");
    printf("[7]Sair\n");
    
}