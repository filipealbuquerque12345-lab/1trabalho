#include <stdio.h>

int main() {
    // Carta do jogador (Brasil)
    char pais1[] = "Brasil";
    int pop1 = 213;       // milhões
    int area1 = 8515767;  // km²
    int pib1 = 1847;      // bilhões
    float idh1 = 0.765;

    // Carta do computador (França)
    char pais2[] = "Franca";
    int pop2 = 67;
    int area2 = 643801;
    int pib2 = 2715;
    float idh2 = 0.901;

    int escolha;

    // Mostrar carta do jogador
    printf("Sua carta: %s\n", pais1);
    printf("1 - Populacao: %d milhoes\n", pop1);
    printf("2 - Area: %d km²\n", area1);
    printf("3 - PIB: %d bilhoes US$\n", pib1);
    printf("4 - IDH: %.3f\n", idh1);

    // Jogador escolhe atributo
    printf("\nEscolha um atributo (1-4): ");
    scanf("%d", &escolha);

    // Mostrar carta do computador
    printf("\nCarta do Computador: %s\n", pais2);
    printf("Populacao: %d milhoes\n", pop2);
    printf("Area: %d km²\n", area2);
    printf("PIB: %d bilhoes US$\n", pib2);
    printf("IDH: %.3f\n", idh2);

    // Comparação
    if (escolha == 1) {
        if (pop1 > pop2) printf("\nVoce venceu!\n");
        else if (pop1 < pop2) printf("\nComputador venceu!\n");
        else printf("\nEmpate!\n");
    }
    else if (escolha == 2) {
        if (area1 > area2) printf("\nVoce venceu!\n");
        else if (area1 < area2) printf("\nComputador venceu!\n");
        else printf("\nEmpate!\n");
    }
    else if (escolha == 3) {
        if (pib1 > pib2) printf("\nVoce venceu!\n");
        else if (pib1 < pib2) printf("\nComputador venceu!\n");
        else printf("\nEmpate!\n");
    }
    else if (escolha == 4) {
        if (idh1 > idh2) printf("\nVoce venceu!\n");
        else if (idh1 < idh2) printf("\nComputador venceu!\n");
        else printf("\nEmpate!\n");
    }
    else {
        printf("\nOpcao invalida!\n");
    }

    return 0;
}
