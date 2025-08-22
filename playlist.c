#include "playlist.h"

void criarPlaylist(Playlist *p) {
    p->tamanho = 0;
}

int estaVazia(Playlist *p) {
    return (p->tamanho == 0);
}

int estaCheia(Playlist *p) {
    return (p->tamanho == MAX);
}

int adicionarMusica(Playlist *p, int idMusica) {
    if (estaCheia(p)) return 0;
    
    p->musicas[p->tamanho] = idMusica;
    p->tamanho++;
    return 1;
}

int removerMusica(Playlist *p, int pos) {
    int i;
    if(estaVazia(p) || pos < 0 || pos >= p->tamanho) return 0;

    for(i = pos; i < p->tamanho - 1; i++) {
        p->musicas[i] = p->musicas[i+1];
    }

    p->tamanho--;
    return 1;
}

int buscarMusica(Playlist *p, int idMusica) {
    int i;
    
    for(i = 0; i < p->tamanho; i++) {
        if(p->musicas[i] == idMusica) return i;
    }

    return -1;
}

void mostrarPlaylist(Playlist *p) {
    int i;
    printf("\n\nLista de musicas: [ \n");
    for(i = 0; i < p->tamanho; i++) {
        printf("\n\tPosicao %d: Musica ID %d", i, p->musicas[i]);
    }
    printf("\n\n]\n");
    printf("\nTotal: %d musicas", p->tamanho); 
}