#include <stdio.h>

#define MAX 20

typedef struct {
    int musicas[MAX];
    int tamanho;
} Playlist;

void criarPlaylist(Playlist *p);

int estaVazia(Playlist *p);

int estaCheia(Playlist *p);

int adicionarMusica(Playlist *p, int idMusica);

int removerMusica(Playlist *p, int pos);

int buscarMusica(Playlist *p, int idMusica);

void mostrarPlaylist(Playlist *p);
