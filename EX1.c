#include <stdio.h>

#define PLAYLISTMAX 10
#define MUSICAMAX 500

struct musica
{
    char nome[50];
    char artistaNome[50];
    int genero;
    float duracao;

};

struct playlist
{
    char nome[15];
    float tempoTotal;
    int qntMusica;
    struct musica musicaDadosVET[MUSICAMAX]; 
};

void controle (struct playlist playListVET[PLAYLISTMAX], struct musica musicaVET[MUSICAMAX]);
void addPlaylist (struct playlist playListVET[PLAYLISTMAX], int *totalPlaylist);
void listaPlaylist (struct playlist playListVET[PLAYLISTMAX], int *totalPlaylist);
void addMusica (struct playlist playListVET[PLAYLISTMAX], struct musica musicaVET[MUSICAMAX], int *totalMusica);
void listaMusica (struct playlist playListVET[PLAYLISTMAX], struct musica musicaVET[MUSICAMAX], int *totalMusica);
void removerPlaylist (struct playlist playListVET[PLAYLISTMAX], int *totalPlaylist);
void removerMusica (struct playlist playListVET[PLAYLISTMAX], int *totalMusica);
void menuPrincipal();
void generosMenu();

int main(){
    struct playlist playListVET[PLAYLISTMAX]; 
    struct musica musicaDadosVET[MUSICAMAX]; 

    controle(playListVET, musicaDadosVET);


}

void controle (struct playlist playListVET[PLAYLISTMAX], struct musica musicaDadosVET[MUSICAMAX])
{
    int i = 0;
    int totalPlaylist = 0;
    int totalMusica = 0;
    int ok = 0;
    int op;

    do
    {
        menuPrincipal();
        

        scanf("%i", &op);

        switch (op)
        {
        case 1:
            addPlaylist(playListVET, &totalPlaylist);
            break;
        case 2:
            listaPlaylist(playListVET, &totalPlaylist);
            break;
        case 3:
            addMusica(playListVET, musicaDadosVET, &totalMusica);
            break;
        case 4:
            listaMusica(playListVET, musicaDadosVET, &totalMusica);
            break;
        case 5:
            removerPlaylist(playListVET, &totalPlaylist);
        case 6:
            removerMusica(playListVET, &totalMusica);
            break;
        case 7:
            return;
            break;
        default:
            break;
        }

    
    } while (ok != 1);

}

void addPlaylist (struct playlist playListVET[PLAYLISTMAX], int *totalPlaylist)
{
    int j = *totalPlaylist;

    printf("total: %i", *totalPlaylist);
    printf("j: %i", j);

    if (*totalPlaylist < 10)
    {
        printf("Digite o nome da playlist:");
        scanf("%s", &playListVET[j].nome);
        j++;
        *totalPlaylist = j;
    }else
    {
        printf("NUMERO MAXIMO DE PLAYLIST ATINGIDO!!!\nCaso queira mais, assine nosso plano premium\n");
    }
}

void listaPlaylist (struct playlist playListVET[PLAYLISTMAX], int *totalPlaylist)
{
    int i;


    for (i = 0; i < *totalPlaylist; i++)
    {
        printf("[%i]Playlist: %s\n", i, playListVET[i].nome);
    }
}

void addMusica (struct playlist playListVET[PLAYLISTMAX], struct musica musicaDadosVET[MUSICAMAX], int *totalMusica){
    int i;
    int j = *totalMusica;
    int k;

    printf("Digite a playlist que deseja adicionar a musica:");
    scanf("%i", &k);

    printf("Digite o nome da musica:\n");
    scanf("%s", playListVET[k].musicaDadosVET[j].nome);

    printf("Digite o nome do artista:\n");
    scanf("%s", &playListVET[k].musicaDadosVET[j].artistaNome);

    printf("Digite o genero da musica:\n");
    generosMenu();
    scanf("%i", &playListVET[k].musicaDadosVET[j].genero);

    printf("Digite a duração da musica:");
    scanf("%f", &playListVET[k].musicaDadosVET[j].duracao);

    playListVET[k].qntMusica++;

    j++;
    *totalMusica = j;

    

}

void listaMusica (struct playlist playListVET[PLAYLISTMAX], struct musica musicaVET[MUSICAMAX], int *totalMusica)
{
    int i;
    int j;

    printf("Digite o numero da playlist que deseja ver as musicas\n");
    scanf("%i", &j);

    printf("Quantidade de musica: %i\n", playListVET[j].qntMusica);
    printf("MUSICAS:\n");
    for (i = 0; i < playListVET[j].qntMusica; i++)
    {
        printf("[%i] - %s \n", i, playListVET[j].musicaDadosVET[i].nome);
    }
    // printf("Tempo: %f", playListVET[j].qntMusica);
}

void removerPlaylist (struct playlist playListVET[PLAYLISTMAX], int *totalPlaylist){
    int i;

    int total = *totalPlaylist;
    printf("Total de playslists: %i\n", total);

    printf("Digite o numero da playlist que deseja remover:\n");
    scanf("%i", &i);

    for (i = i; i < total; i++)
    {
        playListVET[i] = playListVET[i + 1];

    }

    total--;
    *totalPlaylist = total;
    

}

void removerMusica (struct playlist playListVET[PLAYLISTMAX], int *totalMusica){
    int i, k, l;

    

    printf("Digite o numero playlist: ");
    scanf("%i", &i);
    printf("%i", playListVET[i].qntMusica);
    printf("Digite o numero da musica: ");
    scanf("%i", &k);
    int total = playListVET[i].qntMusica;
    // printf("\n%i\n", total);

    for (l = k; l < total; l++)
    {
        playListVET[i].musicaDadosVET[l] = playListVET[i].musicaDadosVET[l + 1];
        // printf("PASSOU\n");
    }

    total--;

    playListVET[i].qntMusica = total;
    // printf("\n%i\n", total);

}

void generosMenu(){

    printf("[1]Rock\n");
    printf("[2]Pop\n");
    printf("[3]Rap\n");
    printf("[4]Eletronica\n");
    printf("[5]Sertanejo\n");

}

void menuPrincipal(){
    printf("==================================\n");
    printf("[1]-Adicionar playlist\n");
    printf("[2]-Listar playlist\n");
    printf("[3]-Adicionar musica a playlist\n");
    printf("[4]-Listar musicas de uma playlist\n");
    printf("[5]-Remover Playlist\n");
    printf("[6]-Remover Musica\n");
    printf("[7]-SAIR\n");
    printf("==================================\n");
}