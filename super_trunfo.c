#include <stdio.h>
#include <string.h>

// Macro para simplificar leitura de strings
#define lerLinha(dest) fgets(dest, sizeof(dest), stdin)

// Função para limpar o buffer após scanf
void limparBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {}
}

int main()
{
    // Dados das duas cartas
    char Estado[2][50], codCarta[2][4], nomeCidade[2][50];
    int populacao[2], numPontosTuristicos[2];
    float area[2], PIB[2];
    float densidade[2], PIBperCapita[2];

    printf("BEM VINDO(A) AO SUPER TRUNFO\n");
    printf("\nVocê tem 2 cartas. Vamos cadastrar os dados:\n");

    //--------------------------------------------------------------------
    // ENTRADA DE DADOS DAS DUAS CARTAS
    //--------------------------------------------------------------------
    for(int i = 0; i < 2; i++)
    {
        printf("\n\n--- Cadastro da %d° Carta ---\n", i + 1);

        printf("Código da Carta: ");
        lerLinha(codCarta[i]);
        codCarta[i][strcspn(codCarta[i], "\n")] = '\0';

        printf("Estado: ");
        lerLinha(Estado[i]);
        Estado[i][strcspn(Estado[i], "\n")] = '\0';

        printf("Nome da Cidade: ");
        lerLinha(nomeCidade[i]);
        nomeCidade[i][strcspn(nomeCidade[i], "\n")] = '\0';

        printf("População: ");
        scanf("%d", &populacao[i]);
        limparBuffer();

        printf("Área: ");
        scanf("%f", &area[i]);
        limparBuffer();

        printf("PIB: ");
        scanf("%f", &PIB[i]);
        limparBuffer();

        printf("Número de pontos turísticos: ");
        scanf("%d", &numPontosTuristicos[i]);
        limparBuffer();

        //----------------------------------------------------------------
        // CÁLCULOS
        //----------------------------------------------------------------
        densidade[i] = populacao[i] / area[i];
        PIBperCapita[i] = PIB[i] / populacao[i];

        printf("\n--- Resultados da Carta %d ---\n", i + 1);
        printf("Densidade Populacional: %.2f\n", densidade[i]);
        printf("PIB per Capita: %.2f\n", PIBperCapita[i]);
    }

    //--------------------------------------------------------------------
    // COMPARAÇÃO ENTRE AS DUAS CARTAS
    //--------------------------------------------------------------------
    // Atributo fixo da comparação (MODIFIQUE AQUI SE QUISER)
    // Opções: populacao / area / PIB / densidade / PIBperCapita
    char atributoEscolhido[30] = "População";

    printf("\n\n==============================================");
    printf("\n COMPARAÇÃO DE CARTAS (Atributo: %s)", atributoEscolhido);
    printf("\n==============================================\n");

    // Valores das cartas para o atributo escolhido
    float valor1 = populacao[0];
    float valor2 = populacao[1];

    // Determina o vencedor
    int vencedora;

    if (strcmp(atributoEscolhido, "Densidade") == 0)
    {
        // Densidade → menor vence
        if (densidade[0] < densidade[1])
            vencedora = 1;
        else
            vencedora = 2;

        valor1 = densidade[0];
        valor2 = densidade[1];
    }
    else if (strcmp(atributoEscolhido, "PIB per Capita") == 0)
    {
        // Maior vence
        if (PIBperCapita[0] > PIBperCapita[1])
            vencedora = 1;
        else
            vencedora = 2;

        valor1 = PIBperCapita[0];
        valor2 = PIBperCapita[1];
    }
    else if (strcmp(atributoEscolhido, "Área") == 0)
    {
        if (area[0] > area[1])
            vencedora = 1;
        else
            vencedora = 2;

        valor1 = area[0];
        valor2 = area[1];
    }
    else if (strcmp(atributoEscolhido, "PIB") == 0)
    {
        if (PIB[0] > PIB[1])
            vencedora = 1;
        else
            vencedora = 2;

        valor1 = PIB[0];
        valor2 = PIB[1];
    }
    else if (strcmp(atributoEscolhido, "População") == 0)
    {
        if (populacao[0] > populacao[1])
            vencedora = 1;
        else
            vencedora = 2;

        valor1 = populacao[0];
        valor2 = populacao[1];
    }

    //--------------------------------------------------------------------
    // SAÍDA DO RESULTADO
    //--------------------------------------------------------------------

    printf("\nCarta 1 - %s (%s): %.2f", nomeCidade[0], Estado[0], valor1);
    printf("\nCarta 2 - %s (%s): %.2f\n", nomeCidade[1], Estado[1], valor2);

    printf("\nRESULTADO: Carta %d (%s) venceu!\n\n", 
           vencedora, nomeCidade[vencedora - 1]);

    return 0;
}
