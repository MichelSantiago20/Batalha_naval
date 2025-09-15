#include <stdio.h>

#define LINHA 10
#define COLUNA 10

int main() {
    char linha[10]= {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J'};
    char coluna[10]= {'1', '2', '3', '4', '5', '6', '7', '8', '9', '0'};


        // CRIANDO O TABULEIRO (MATRIZ 10X10)
    int tabuleiro[LINHA][COLUNA];
        for (int i = 0; i < LINHA; i++) {
            for (int j = 0; j < COLUNA; j++) {
                tabuleiro[i][j] = 0;
            }
        }
            // DEFININDO A POSIÇÃO das habilidades em cone
            // As coordenadas são (linha, coluna), onde a linha 0 corresponde a A
            
            int matriz_cone[10][10] = {
                {0,2}, {1,1}, {1,2}, {1,3},
                {2,0}, {2,1}, {2,2}, {2,3}, {2,4}
            }; // cruz 2 (5 posições)
            for (int k = 0; k < 10; k++) {
                tabuleiro[matriz_cone[k][0]][matriz_cone[k][1]] = 5;
            }
            // DEFININDO A POSIÇÃO das habilidades em cruz
            int matriz_cruz[9][10] = {
                {4,2}, {5,2}, {6,2}, {5,1}, {5,3},{5,0}, {5,4}
            }; // cruz 2 (9 posições)
            for (int k = 0; k < 9; k++) {
                tabuleiro[matriz_cruz[k][0]][matriz_cruz[k][1]] = 5;
            }
            // DEFININDO A POSIÇÃO das habilidades em octaedro
            int matriz_octaedro[9][10] = {
                {2,8}, {3,8}, {4,8}, {3,7}, {3,9}
            }; // octaedro (9 posições)
            for (int k = 0; k < 9; k++) {
                tabuleiro[matriz_octaedro[k][0]][matriz_octaedro[k][1]] = 5;
            }

            // IMPRIMINDO O TABULEIRO e os navios (1, 2, 3, 4)
            printf("  ");// Espaço para alinhar com a coluna A
            for (int i = 0; i < COLUNA; i++) {
            printf("%c ", linha[i]);// Imprime as letras de A a J
            }
            printf("\n");

            for (int i = 0; i < LINHA; i++) {
            printf("%c ", coluna[i]);// Imprime os números de 1 a 10
            for (int j = 0; j < COLUNA; j++) {
                printf("%d ", tabuleiro[i][j]);// Imprime o tabuleiro
            }
            printf("\n");
        }
    return 0;
}