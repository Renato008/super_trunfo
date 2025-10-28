#include <stdio.h>

int main() {


    // declaração de variaveis da primeira carta
    char estado1;
    char codigo1[10];
    char cidade1[50];
    float populacao1,area1,PIB1;
    int numero_ponto_turistico1;

    // declaração de variaveis da segunda carta
    char estado;
    char codigo[10];
    char cidade[50];
    float populacao,area,PIB;
    int numero_ponto_turistico;

printf("SUPER TRUNFO\n\n"); // Titulo do Programa
    
    printf("carta 1\n");
    printf("Estado: ");
    scanf(" %c", &estado1); // Lê um caractere com espaço antes para ignorar ENTERs anteriores
    printf("Codigo: ");
    scanf("%s", codigo1);  // Lê uma string sem espaços
    printf("Nome da Cidade: ");
    scanf(" %[^\n]", cidade1);  // Lê uma string incluindo espaços até o ENTER solução simples para nomes com múltiplas palavras
    printf("Populacao: ");
    scanf("%f", &populacao1);  // Lê número real
    printf("Area: ");
    scanf("%f", &area1); // Lê número real
    printf("PIB: ");
    scanf("%f", &PIB1); // Lê número real
    printf("Numeros de Pontos Turisticos: ");
    scanf("%d", &numero_ponto_turistico1);  // Lê número inteiro


    // Pedindo ao usuario para digitar os valores da segunda carta 
printf("\n");
    printf("Carta 2\n");
    printf("Estado:");
    scanf(" %c", &estado);
    printf("Codigo:");
    scanf(" %s", codigo);
    printf("Cidade:");
    scanf(" %[^\n]", cidade);
    printf("Populacao:");
    scanf("%f", &populacao);
    printf("Area:");
    scanf("%f", &area);
    printf("PIB:");
    scanf("%f", &PIB);
    printf("Numeros de Pontos Turisticos:");
    scanf("%d", &numero_ponto_turistico);

    // Aqui imprime os valores da carta 01, digitada pelo usuário
printf("\n");
    printf("carta 1\n");
    printf("Estado: %c\n", estado1);
    printf("Codigo: %s\n", codigo1);
    printf("Nome da Cidade: %s\n", cidade1);
    printf("Populacao: %.0f\n", populacao1);
    printf("Area: %.2f km\n", area1);
    printf("PIB: %.2f bilhoes de reais\n", PIB1);
    printf("Numero de Pontos Turisticos: %d\n", numero_ponto_turistico1);

    // // Aqui imprime os valores da carta 02, digitada pelo usuário
printf("\n");
    printf("carta 2\n");
    printf("Estado: %c\n", estado);
    printf("Codigo: %s\n", codigo);
    printf("Nome da Cidade: %s\n", cidade);
    printf("Populacao: %.0f\n", populacao);
    printf("Area: %.2f km\n", area);
    printf("PIB: %.2f bilhoes de reais\n", PIB);
    printf("Numero de Pontos Turisticos: %d\n", numero_ponto_turistico);

    return 0;  // Finaliza Programa

}
