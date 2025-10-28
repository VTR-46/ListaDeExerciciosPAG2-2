#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX 5
#define MAXDISTANCIA 2000

struct carro
{
    char nome[20];
    char equipe[20];
    int velocidade;
    int distanciaP;
    int cruzou;
};

void controle(struct carro carrosVT[MAX]);
void criarCarros(struct carro carrosVT[MAX], int *qntCar);
void corrida(struct carro carrosVT[MAX], int *qntCar);
void verificaChegada(struct carro carrosVT[MAX], int totalCarros, int *qntCruzou);
void classificacao(struct carro carrosVT[MAX], int totalCarro);
void mostrarDistanciaP(struct carro carrosVT[MAX], int totalCarros);
void mudarDados(struct carro carrosVT[MAX], int *qntCar);
void exibirDados(struct carro carrosVT[MAX], int *qntCar);
void menu();


int main()
{
    struct carro carrosVT[MAX];
    controle(carrosVT);

    getchar();
    getchar();
    return 0;
}

void controle(struct carro carrosVT[MAX])
{
    int i, k;
    int ok, op;

    int qntCar = 0;

    do
    {
        menu();
        scanf("%i", &op);
        switch (op)

        {
        case 1:
            criarCarros(carrosVT, &qntCar);
            break;
        
        case 2:
            corrida(carrosVT, &qntCar);
            break;
        case 3:
            mudarDados(carrosVT, &qntCar);
            break;
        case 4:
            exibirDados(carrosVT, &qntCar);
            break;
                                
        default:
            break;
        }
        
    } while (ok != 1);
    


    
}

void criarCarros(struct carro carrosVT[MAX], int *qntCar)
{
    int i = *qntCar;

    if (i > 5)
    {
        printf("LIMITE CARROS ATINGIDO!\n");
    }else
    {
        printf("DIGITE O NOME DO PILOTO DO CARRO %i \n", (i + 1));
        scanf("%s", &carrosVT[i].nome);

        printf("DIGITE DA EUQIPE DO PILOTO DO CARRO %i \n", (i + 1));
        scanf("%s", &carrosVT[i].equipe);

        printf("DIGITE A VELOCIDADE MAXIMA DO CARRO DO PILOTO %i \n", (i + 1));
        scanf("%i", &carrosVT[i].velocidade);   

        carrosVT[i].distanciaP = 0;
    
       i++;
       *qntCar = i;
    }

    
}

void corrida(struct carro carrosVT[MAX], int *qntCar)
{
    int totalCarros = *qntCar;
    int i, ok = 0;
    int num, min = 200, max = 500;
    int qntCruzou = 0;

    srand(time(NULL));

    for (i = 0; i < totalCarros; i++)
    {
        carrosVT[i].distanciaP = 0;
        carrosVT[i].cruzou = 0;
    }
    

    printf("APERTE ENTER PARA DAR A LARGADA\n");

    
    do
    {

        for (i = 0; i < totalCarros; i++)
        {
            if (carrosVT[i].cruzou != 1)
            {
                num = min + rand() % (max - min + 1); 
                printf("%i - %i \n", i, num);
                carrosVT[i].distanciaP += num;
            }
            


            
            // mostrarDistanciaP(carrosVT, totalCarros);
            

        }
        classificacao(carrosVT, totalCarros);
        verificaChegada(carrosVT, totalCarros, &qntCruzou);

        if (qntCruzou == totalCarros)
        {
            ok = 1;
            printf("A CORRIDA CHEGOU AO FIM\n");
        }else
        {
            printf("0 PARA CONTINUAR 1 PARA PARAR...\n");
            scanf("%i", &ok);
        }
        
        


    } while (ok != 1);
    
}

void verificaChegada(struct carro carrosVT[MAX], int totalCarros, int *qntCruzou)
{
    int cr = *qntCruzou;
    int i;

    for (i = 0; i < totalCarros; i++)
    {
        if (carrosVT[i].distanciaP >= MAXDISTANCIA && carrosVT[i].cruzou != 1) 
        {
            printf("O CARRO de %s cruzou a linha de chegada!\n", carrosVT[i].nome);
            carrosVT[i].cruzou = 1;
            cr++;
        }
        
    }
    *qntCruzou = cr;
    
}

void classificacao(struct carro carrosVT[MAX], int totalCarro)
{
    int i, k, j;
    int P;

        for (i = 0; i < totalCarro; i++)
        {

            P = 1;

            for (j = 0; j < totalCarro; j++)
            {
                if (carrosVT[j].distanciaP > carrosVT[i].distanciaP)
                {
                    P++;
                }
                
            }
            printf("P%i - %s - %i \n", P, carrosVT[i].nome, carrosVT[i].distanciaP);
        }
        

        
    
    

}

void mostrarDistanciaP(struct carro carrosVT[MAX], int totalCarros)
{

    int i;

    for (i = 0; i < totalCarros; i++)
    {
        printf("[%s] - %i\n", carrosVT[i].nome, carrosVT[i].distanciaP);
    }
    
}

void mudarDados(struct carro carrosVT[MAX], int *qntCar)
{
    int totalCarros = *qntCar;
    int i, nC, op;
    int ok = 0;

    printf("QUAL CARRO DESEJA ALTERAR OS DADOS?\n");
    

    for (i = 0; i < totalCarros; i++)
    {
        printf("[%i] - %s \n", i, carrosVT[i].nome);
    }
    do
    {
        scanf("%i", &nC);

        if (nC < 0 || nC > totalCarros)
        {
            printf("CARRO INVALIDO!\n");
            ok = 0;
        }else
        {
            printf("[1]NOME\n");
            printf("[2]EQUIPE\n");
            printf("[3]VELOCIDADE\n");
            scanf("%i", &op);
            switch (op)
            {
            case 1:
                printf("Digite o novo nome: ");
                scanf("%s", &carrosVT[nC].nome);
                break;
            case 2:
                printf("Digite a nova equipe do carro: ");
                scanf("%s", &carrosVT[nC].equipe);
                break;
            case 3:
                printf("Digite a velocidade: ");
                scanf("%i", &carrosVT[nC].velocidade);
                break;
            default:
                printf("COMANDO ERRADO!\n");
                break;
            }
            ok = 1;
        }
    } while (ok != 1);
    

    
    


}

void exibirDados(struct carro carrosVT[MAX], int *qntCar)
{
    int totalCarros = *qntCar;
    int i;
    for (i = 0; i < totalCarros; i++)
    {
        printf("[%i] - %s  %s  %i\n", i, carrosVT[i].nome, carrosVT[i].equipe, carrosVT[i].velocidade);
    }
    
}

void menu()
{
    printf("=====PAINEL DE CONTROLE=====\n");
    printf("[1]CRIAR CARRO\n");
    printf("[2]INICIAR CORRIDA\n");
    printf("[3]ALTERAR DADOS DO CARRO\n");
    printf("[4]EXIBIR CARROS\n");
    printf("[5]SAIR\n");
    
}