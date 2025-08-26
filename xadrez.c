#include <stdio.h>

int main() {
    printf("=== MATECHECK - NIVEL NOVATO ===\n\n");
    
    // Variáveis para o número de movimentos
    int movimentos_torre = 5;
    int movimentos_bispo = 5;
    int movimentos_rainha = 8;
    
    printf("--- MOVIMENTO DA TORRE ---\n");
    printf("Movendo 5 casas para a direita:\n");
    // Torre: movimento horizontal (for)
    for (int i = 1; i <= movimentos_torre; i++) {
        printf("Direita\n");
    }
    
    printf("\n--- MOVIMENTO DO BISPO ---\n");
    printf("Movendo 5 casas na diagonal (cima e direita):\n");
    // Bispo: movimento diagonal (while)
    int contador_bispo = 1;
    while (contador_bispo <= movimentos_bispo) {
        printf("Cima, Direita\n");
        contador_bispo++;
    }
    
    printf("\n--- MOVIMENTO DA RAINHA ---\n");
    printf("Movendo 8 casas para a esquerda:\n");
    // Rainha: movimento horizontal (do-while)
    int contador_rainha = 1;
    do {
        printf("Esquerda\n");
        contador_rainha++;
    } while (contador_rainha <= movimentos_rainha);
    
    printf("\n=== SIMULACAO CONCLUIDA ===\n");
    return 0;
}
