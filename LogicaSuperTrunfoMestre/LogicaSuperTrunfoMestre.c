#include <stdio.h>
#include <string.h>

// Estrutura para armazenar os dados de cada carta
struct Carta {
    char pais[50];
    int populacao;
    float area;
    float pib;
    int pontosTuristicos;
    float densidade;
};

// Função auxiliar para imprimir o nome de um atributo
const char* nomeAtributo(int opcao) {
    switch (opcao) {
        case 1: return "Populacao";
        case 2: return "Area";
        case 3: return "PIB";
        case 4: return "Pontos Turisticos";
        case 5: return "Densidade Demografica";
        default: return "Invalido";
    }
}

// Função para obter o valor de um atributo
float valorAtributo(struct Carta c, int opcao) {
    switch (opcao) {
        case 1: return c.populacao;
        case 2: return c.area;
        case 3: return c.pib;
        case 4: return c.pontosTuristicos;
        case 5: return c.densidade;
        default: return -1;
    }
}

// Função para comparar dois atributos
int comparar(float v1, float v2, int atributo) {
    if (atributo == 5) { // Regra especial: densidade (menor vence)
        return (v1 < v2) ? 1 : (v2 < v1 ? 2 : 0);
    } else {
        return (v1 > v2) ? 1 : (v2 > v1 ? 2 : 0);
    }
}

int main() {
    // ---------------------------
    // Cartas pré-cadastradas
    // ---------------------------
    struct Carta carta1 = {"Brasil", 214000000, 8515767.0, 2200000000000.0, 30};
    struct Carta carta2 = {"Argentina", 46000000, 2780400.0, 640000000000.0, 15};

    // Calcular densidade demográfica
    carta1.densidade = carta1.populacao / carta1.area;
    carta2.densidade = carta2.populacao / carta2.area;

    int escolha1, escolha2;

    printf("=== Super Trunfo - Nivel Mestre ===\n");
    printf("Carta 1: %s\n", carta1.pais);
    printf("Carta 2: %s\n\n", carta2.pais);

    // ---------------------------
    // Menu para o primeiro atributo
    // ---------------------------
    printf("Escolha o PRIMEIRO atributo:\n");
    printf("1 - Populacao\n");
    printf("2 - Area\n");
    printf("3 - PIB\n");
    printf("4 - Pontos Turisticos\n");
    printf("5 - Densidade Demografica\n");
    printf("Opcao: ");
    scanf("%d", &escolha1);

    if (escolha1 < 1 || escolha1 > 5) {
        printf("\nOpcao invalida! Encerrando programa.\n");
        return 0;
    }

    // ---------------------------
    // Menu para o segundo atributo (dinâmico)
    // ---------------------------
    printf("\nEscolha o SEGUNDO atributo (diferente do primeiro):\n");
    for (int i = 1; i <= 5; i++) {
        if (i != escolha1) {
            printf("%d - %s\n", i, nomeAtributo(i));
        }
    }
    printf("Opcao: ");
    scanf("%d", &escolha2);

    if (escolha2 < 1 || escolha2 > 5 || escolha2 == escolha1) {
        printf("\nOpcao invalida! Encerrando programa.\n");
        return 0;
    }

    // ---------------------------
    // Comparação dos dois atributos
    // ---------------------------
    float v1a = valorAtributo(carta1, escolha1);
    float v2a = valorAtributo(carta2, escolha1);

    float v1b = valorAtributo(carta1, escolha2);
    float v2b = valorAtributo(carta2, escolha2);

    // Resultado individual de cada atributo
    int vencedor1 = comparar(v1a, v2a, escolha1);
    int vencedor2 = comparar(v1b, v2b, escolha2);

    // Soma dos atributos
    float soma1 = v1a + v1b;
    float soma2 = v2a + v2b;

    int vencedorFinal = (soma1 > soma2) ? 1 : (soma2 > soma1 ? 2 : 0);

    // ---------------------------
    // Exibição dos resultados
    // ---------------------------
    printf("\n=== RESULTADO DA RODADA ===\n");
    printf("Carta 1: %s\n", carta1.pais);
    printf("Carta 2: %s\n\n", carta2.pais);

    printf("Atributo 1: %s\n", nomeAtributo(escolha1));
    printf("%s: %.2f | %s: %.2f\n\n", carta1.pais, v1a, carta2.pais, v2a);

    printf("Atributo 2: %s\n", nomeAtributo(escolha2));
    printf("%s: %.2f | %s: %.2f\n\n", carta1.pais, v1b, carta2.pais, v2b);

    printf("Somas:\n");
    printf("%s: %.2f\n", carta1.pais, soma1);
    printf("%s: %.2f\n\n", carta2.pais, soma2);

    if (vencedorFinal == 1) {
        printf("Resultado Final: %s venceu!\n", carta1.pais);
    } else if (vencedorFinal == 2) {
        printf("Resultado Final: %s venceu!\n", carta2.pais);
    } else {
        printf("Resultado Final: Empate!\n");
    }

    return 0;
}
