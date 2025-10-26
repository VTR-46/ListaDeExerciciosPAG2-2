#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 20
#define MAX_CARC 30


struct animal
{
    int codigo;
    char especie[MAX_CARC];
    float peso;
    int status;
    int rgtr;

};

void controle(struct animal animalVT[MAX]);
void addAnimal(struct animal animalVT[MAX], int *qnt);
void chngStatus(struct animal animalVT[MAX], int *qnt);
void exibiAnimal(struct animal animalVT[MAX], int *qnt);
void rmvAnimal(struct animal animalVT[MAX], int *qnt);
void mediaAnimal(struct animal animalVT[MAX], float especie[MAX], int *qnt, int *espQnt);
void menu();

int main(){
    struct animal animalVT[MAX];
    controle(animalVT);

    getchar();
    getchar();
    return 0;
}

void controle(struct animal animalVT[MAX])
{
    int qnt = 0;
    int espQnt = 0;
    int op;
    int ok = 0;
    float especie[MAX];

    do
    {
        menu();
        scanf("%i", &op);
        switch (op)
        {
        case 1:
            addAnimal(animalVT, &qnt);
            break;
        case 2:
            chngStatus(animalVT, &qnt);
            break;
        case 3:
            exibiAnimal(animalVT, &qnt);
            break;
        case 4:
            rmvAnimal(animalVT, &qnt);
            break;
        case 5:
            mediaAnimal(animalVT, especie, &qnt, &espQnt);
            break;
        
        default:
            break;
        }
    } while (ok != 1);
    
}

void addAnimal(struct animal animalVT[MAX], int *qnt)
{
    int i = *qnt;

    int k;

    struct animal espec;


    printf("Digite o codigo do animal\n");
    scanf("%i", &animalVT[i].codigo);

    printf("Digite nome da especie do animal\n");
    scanf("%s", &animalVT[i].especie);


    

    printf("Digite o peso desse animal\n");
    scanf("%f", &animalVT[i].peso);

    printf("Digite o status desse animal 0 - Saudavel | 1 - Em tratamento\n");
    scanf("%i", &animalVT[i].status);

    i++;

    *qnt = i;

}

void chngStatus(struct animal animalVT[MAX], int *qnt)
{

    int i;
    int total = *qnt;
    int nmA;

    for (i = 0; i < total; i++)
    {
        printf("[%i] - %i, %s", i, animalVT[i].codigo, animalVT[i].especie);
    }
    

    printf("Digite o numero do animal que deseja trocar o status\n");
    scanf("%i", &nmA);

    printf("Qual status ira ser colocado no lugar 0 - Saudavel | 1 - Em tratamento\n");
    scanf("%i", &animalVT[nmA].status);


}

void exibiAnimal(struct animal animalVT[MAX], int *qnt)
{
    int i;
    int total = *qnt;

    printf("CODIGO      ESPECIE        STATUS\n");

    for (i = 0; i < total; i++)
    {
        if (animalVT[i].status == 0)
        {
            printf("%i   |%s|  Saudavel\n", animalVT[i].codigo, animalVT[i].especie);
        }
        
    }
    
    for (i = 0; i < total; i++)
    {
        if (animalVT[i].status == 1)
        {
            printf("%i   |%s|  Em tratamento\n", animalVT[i].codigo, animalVT[i].especie);
        }
        
    }
    
}

void rmvAnimal(struct animal animalVT[MAX], int *qnt)
{
    int total = *qnt;
    int nmA , i, r;
    printf("Digite o codigo do animal para remove-lo\n");
    scanf("%i", &nmA);

    for (i = 0; i < total; i++)
    {
        if (nmA == animalVT[i].codigo)
        {
            r = i;
        }
        
    }

    for (r = r; r < total; r++)
    {
        animalVT[r] = animalVT[r + 1];
    }

    total--;
    *qnt = total;
    
    
}

void mediaAnimal(struct animal animalVT[MAX], float especie[MAX], int *qnt, int *espQnt)
{
    int total = *qnt;
    int i, k, e = 0, p = 0;
    float soma = 0;
    float m;

    for (i = 0; i < total; i++)
    {
        soma += animalVT[i].peso;

    }

    m = soma / total;

    printf("MEDIA DE TODOS OS ANIMAIS JUNTOS: %.2f ", m);
    


    
    
    printf("Qual especie deseja calculcar a media de peso\n");

    
}

void menu()
{
    printf("[1]Adicionar animal\n");
    printf("[2]Mudar status de animal\n");
    printf("[3]Exibir animais\n");
    printf("[4]Transfirir/Remover animal\n");
    printf("[5]Media de peso\n");
}

