#include <stdio.h>

int main() {
    
    // Inicializar o tabuleiro

    int tabuleiro[10][10]; // Tabuleiro 10x10
    int i, j;

    // Preencher o tabuleiro com 0 (água)
    for (i = 0; i < 10; i++) {
        for (j = 0; j < 10; j++) {
            tabuleiro[i][j] = 0;
        }
    }


    // Definir os navios
    
    int tamanhoNavio = 3; // Tamanho fixo dos navios

    // Coordenadas iniciais dos navios (linha, coluna)
    int navioHorizontalLinha = 2;
    int navioHorizontalColuna = 1;

    int navioVerticalLinha = 5;
    int navioVerticalColuna = 7;

   
    // Posicionar navio horizontal
  
    for (i = 0; i < tamanhoNavio; i++) {
        tabuleiro[navioHorizontalLinha][navioHorizontalColuna + i] = 3;
    }

 
    // Posicionar navio vertical
    
    for (i = 0; i < tamanhoNavio; i++) {
        tabuleiro[navioVerticalLinha + i][navioVerticalColuna] = 3;
    }

  
    // Exibir o tabuleiro
   
    printf("Tabuleiro do Batalha Naval: \n");
    for (i = 0; i < 10; i++) {
        for (j = 0; j < 10; j++) {
            printf("%d ", tabuleiro[i][j]); // Imprime cada posição
        }
        printf("\n"); // Pula para a próxima linha do tabuleiro
    }

    return 0;
}
