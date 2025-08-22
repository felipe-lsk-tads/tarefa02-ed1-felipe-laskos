#include <stdio.h>
#include "playlist.h"

int main(void) {
    Playlist minhaPlaylist;
    int opcao, id, pos;

    criarPlaylist(&minhaPlaylist);

    do {
        printf("\n\n=== PLAYLIST ===\n");
        printf("1. Adicionar musica\n");
        printf("2. Remover musica\n");
        printf("3. Buscar musica\n");
        printf("4. Mostrar playlist\n");
        printf("5. Sair\n\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                printf("\nDigite o ID da musica para adicionar: ");
                scanf("%d", &id);
                if (adicionarMusica(&minhaPlaylist, id)) {
                    printf("Musica %d adicionada!\n", id);
                } else {
                    printf("Playlist cheia...\n");
                }
                break;

            case 2:
                printf("\nDigite o ID da musica para remover: ");
                scanf("%d", &id);
                pos = buscarMusica(&minhaPlaylist, id);
                if (pos != -1) {
                    removerMusica(&minhaPlaylist, pos);
                    printf("Musica %d removida!\n", id);
                } else {
                    printf("Musica %d nao encontrada...\n", id);
                }
                break;

            case 3:
                printf("\nDigite o ID da musica para buscar: ");
                scanf("%d", &id);
                pos = buscarMusica(&minhaPlaylist, id);
                if (pos != -1) {
                    printf("Musica %d encontrada na posicao %d da playlist.\n", id, pos);
                } else {
                    printf("Musica %d nao encontrada { posicao -1 }\n", id);
                }
                break;

            case 4:
                mostrarPlaylist(&minhaPlaylist);
                break;

            case 5:
                printf("Saindo...\n");
                break;

            default:
                printf("Opcao invalida!\n");
        }
    } while (opcao != 5);

    return 0;
}