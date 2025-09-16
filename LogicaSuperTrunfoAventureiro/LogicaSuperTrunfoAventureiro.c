#include <stdio.h>
#include <string.h>

// Estrutura para armazenar os dados de cada carta
struct Carta {
    char pais[50];          // Nome do país
    int populacao;          // População
    float area;             // Área em km²
    float pib;              // PIB em bilhões
    int pontosTuristicos;   // Número de pontos turísticos
    float densidade;        // Densidade demográfica (População / Área)
};

int main() {
    // ---------------------------
    // Cadastro fixo de duas cartas
    // ---------------------------
    struct Carta carta1 = {"Brasil", 214000000, 8515767.0, 2200000000000.0, 30};
    struct Carta carta2 = {"Argentina", 46000000, 2780400.0, 640000000000.0, 15};

    // Cálculo da densidade demográfica
    carta1.densidade = carta1.populacao / carta1.area;
    carta2.densidade = carta2.populacao / carta2.area;

    int escolha;

    // ---------------------------
    // Menu interativo
    // ---------------------------
    printf("=== Super Trunfo - Comparacao de Cartas ===\n");
    printf("Carta 1: %s\n", carta1.pais);
    printf("Carta 2: %s\n\n", carta2.pais);

    printf("Escolha o atributo para comparacao:\n");
    printf("1 - Populacao\n");
    printf("2 - Area\n");
    printf("3 - PIB\n");
    printf("4 - Pontos Turisticos\n");
    printf("5 - Densidade Demografica\n");
    printf("Opcao: ");
    scanf("%d", &escolha);

    // ---------------------------
    // Comparação com switch
    // ---------------------------
    switch (escolha) {
        case 1: // População
            printf("\nComparacao por Populacao:\n");
            printf("%s: %d habitantes\n", carta1.pais, carta1.populacao);
            printf("%s: %d habitantes\n", carta2.pais, carta2.populacao);

            if (carta1.populacao > carta2.populacao) {
                printf("Resultado: %s venceu!\n", carta1.pais);
            } else if (carta2.populacao > carta1.populacao) {
                printf("Resultado: %s venceu!\n", carta2.pais);
            } else {
                printf("Resultado: Empate!\n");
            }
            break;

        case 2: // Área
            printf("\nComparacao por Area:\n");
            printf("%s: %.2f km²\n", carta1.pais, carta1.area);
            printf("%s: %.2f km²\n", carta2.pais, carta2.area);

            if (carta1.area > carta2.area) {
                printf("Resultado: %s venceu!\n", carta1.pais);
            } else if (carta2.area > carta1.area) {
                printf("Resultado: %s venceu!\n", carta2.pais);
            } else {
                printf("Resultado: Empate!\n");
            }
            break;

        case 3: // PIB
            printf("\nComparacao por PIB:\n");
            printf("%s: %.2f trilhoes\n", carta1.pais, carta1.pib / 1000000000000.0);
            printf("%s: %.2f trilhoes\n", carta2.pais, carta2.pib / 1000000000000.0);

            if (carta1.pib > carta2.pib) {
                printf("Resultado: %s venceu!\n", carta1.pais);
            } else if (carta2.pib > carta1.pib) {
                printf("Resultado: %s venceu!\n", carta2.pais);
            } else {
                printf("Resultado: Empate!\n");
            }
            break;

        case 4: // Pontos Turísticos
            printf("\nComparacao por Pontos Turisticos:\n");
            printf("%s: %d pontos\n", carta1.pais, carta1.pontosTuristicos);
            printf("%s: %d pontos\n", carta2.pais, carta2.pontosTuristicos);

            if (carta1.pontosTuristicos > carta2.pontosTuristicos) {
                printf("Resultado: %s venceu!\n", carta1.pais);
            } else if (carta2.pontosTuristicos > carta1.pontosTuristicos) {
                printf("Resultado: %s venceu!\n", carta2.pais);
            } else {
                printf("Resultado: Empate!\n");
            }
            break;

        case 5: // Densidade Demográfica (regra invertida)
            printf("\nComparacao por Densidade Demografica:\n");
            printf("%s: %.6f hab/km²\n", carta1.pais, carta1.densidade);
            printf("%s: %.6f hab/km²\n", carta2.pais, carta2.densidade);

            if (carta1.densidade < carta2.densidade) {
                printf("Resultado: %s venceu!\n", carta1.pais);
            } else if (carta2.densidade < carta1.densidade) {
                printf("Resultado: %s venceu!\n", carta2.pais);
            } else {
                printf("Resultado: Empate!\n");
            }
            break;

        default:
            printf("\nOpcao invalida! Escolha um numero de 1 a 5.\n");
            break;
    }

    return 0;
}
