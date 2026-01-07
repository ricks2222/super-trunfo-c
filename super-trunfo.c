#include <stdio.h>

typedef struct {
    char nome[50];
    int populacao;
    float area;
    float pib;
    int pontosTuristicos;
    float densidade;
} Carta;

float obterValor(Carta c, int atributo) {
    switch (atributo) {
        case 1: return c.populacao;
        case 2: return c.area;
        case 3: return c.pib;
        case 4: return c.pontosTuristicos;
        case 5: return c.densidade;
        default: return 0;
    }
}

int main() {
    Carta c1 = {"Brasil", 203000000, 8515767, 1.92, 50, 23.8};
    Carta c2 = {"Canadá", 38000000, 9984670, 1.99, 40, 4.0};

    int a1, a2;
    float soma1 = 0, soma2 = 0;
    float v1, v2;

    printf("=== SUPER TRUNFO FINAL ===\n");

    printf("Escolha o PRIMEIRO atributo:\n");
    printf("1 - População\n2 - Área\n3 - PIB\n4 - Pontos Turísticos\n5 - Densidade\n");
    scanf("%d", &a1);

    printf("\nEscolha o SEGUNDO atributo:\n");

    if (a1 != 1) printf("1 - População\n");
    if (a1 != 2) printf("2 - Área\n");
    if (a1 != 3) printf("3 - PIB\n");
    if (a1 != 4) printf("4 - Pontos Turísticos\n");
    if (a1 != 5) printf("5 - Densidade\n");

    scanf("%d", &a2);

    if (a1 == a2) {
        printf("Erro: atributos iguais!\n");
        return 0;
    }

    // --- PRIMEIRO ATRIBUTO ---
    v1 = obterValor(c1, a1);
    v2 = obterValor(c2, a1);

    if (a1 == 5) { // densidade (menor vence)
        soma1 += (v1 < v2) ? v1 : 0;
        soma2 += (v2 < v1) ? v2 : 0;
    } else {
        soma1 += (v1 > v2) ? v1 : 0;
        soma2 += (v2 > v1) ? v2 : 0;
    }

    // --- SEGUNDO ATRIBUTO ---
    v1 = obterValor(c1, a2);
    v2 = obterValor(c2, a2);

    if (a2 == 5) {
        soma1 += (v1 < v2) ? v1 : 0;
        soma2 += (v2 < v1) ? v2 : 0;
    } else {
        soma1 += (v1 > v2) ? v1 : 0;
        soma2 += (v2 > v1) ? v2 : 0;
    }

    printf("\n--- RESULTADO FINAL ---\n");
    printf("%s soma: %.2f\n", c1.nome, soma1);
    printf("%s soma: %.2f\n", c2.nome, soma2);

    printf("Vencedor: %s\n",
        (soma1 > soma2) ? c1.nome :
        (soma2 > soma1) ? c2.nome :
        "Empate!"
    );

    return 0;
}
