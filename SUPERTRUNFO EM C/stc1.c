#include <stdio.h>

int main() {
    char Estado[50];
    char Codigo [30];
    char Cidade[50];
    int Populacao1, Populacao2;
    float Area1, Area2;
    float PIB1, PIB2;
    float PontosTuristicos1, PontosTuristicos2;
    float DensidadePopulacional1, DensidadePopulacional2;
    float PIBPerCapita1, PIBPerCapita2; 
    float SuperPoder1, SuperPoder2;
    //cabeçalho com variáveis

    printf("Olá! Bem vindo ao SUPER TRUNFO, o jogo de cartas mais divertido do mundo! \n");
    printf("Vamos cadastrar! Digite o nome do estado: \n"); //mostra informação ao usuario
    fgets(Estado, 50, stdin); // fgets permite ler espaços

    printf("Digite o código da carta: \n"); //printf mostra a informação
    scanf("%s", Codigo); // scanf recebe a informação / nao é necessario o & pois o ", Codigo" já é um endereço.

    getchar(); // Limpar o buffer do teclado e evitar pular a proxima questao

    printf("Digite o nome da cidade: \n"); 
    fgets(Cidade, 50, stdin); // fgets permite ler nomes com espaços

    printf("Digite a população: \n"); //printf mostra a informação
    scanf("%d", &Populacao1); // scanf recebe a informação 

    printf("Digite a área: \n"); //printf mostra a informação
    scanf("%f", &Area1); // scanf recebe a informação
    
    printf("Digite o PIB: \n"); //printf mostra a informação
    scanf("%f", &PIB1); // scanf recebe a informação

    printf("Digite a quantidade de pontos turísticos: \n"); //printf mostra a informação
    scanf("%f", &PontosTuristicos1); // scanf recebe a informação

    DensidadePopulacional1 = (Populacao1 / Area1); //Calcula a densidade populacional sendo popoluação divida pela area
    PIBPerCapita1 = (PIB1 / Populacao1); // Calcula o PIB per capita sendo PIB dividido por população
    SuperPoder1 = Populacao1 + Area1 + PIB1 + PontosTuristicos1 + PIBPerCapita1 - DensidadePopulacional2;


    printf("=============================== \n"); // apenas estético
    printf("Carta: 1 \n"); //printf mostra toda a informação cadastrada ao usuario
    printf("Estado: %s \n", Estado);
    printf("Código da carta: %s \n",Codigo);
    printf("Cidade: %s \n", Cidade);
    printf("População: %d \n", Populacao1);
    printf("Área: %.2f km² \n", Area1);
    printf("PIB: %.2f de reais \n", PIB1);
    printf("Pontos turísticos: %.0f \n", PontosTuristicos1);
    printf("Densidade Populacional: %.2f hab/km² \n", DensidadePopulacional1);
    printf("PIB per capita: %.2f Reais \n", PIBPerCapita1);
    printf("SUPER PODER: %.2f up \n", SuperPoder1);
    printf("=============================== \n");

    printf("Carta cadastrada com sucesso! Vamos cadastrar outra? \n"); //printf mostra a informação

    printf("================================ \n");
   
    getchar(); // Limpa o buffer do teclado
   
    printf("Vamos cadastrar! Digite o nome do estado: \n"); //printf mostra a informação
    fgets(Estado, 50, stdin); // permite ler espaços

    printf("Digite o código da carta: \n"); //printf mostra a informação
    scanf("%s", Codigo); // nao é necessario o & pois o ", Codigo" já é um endereço.

    getchar(); // Limpa o buffer do teclado

    printf("Digite o nome da cidade: \n"); //printf mostra a informação
    fgets(Cidade, 50, stdin); // permite ler espaços

    printf("Digite a população: \n"); //printf mostra a informação
    scanf("%d", &Populacao2); // scanf recebe a informação

    printf("Digite a área: \n"); //printf mostra a informação
    scanf("%f", &Area2); // scanf recebe a informação

    printf("Digite o PIB: \n"); //printf mostra a informação
    scanf("%f", &PIB2); // scanf recebe a informação

    printf("Digite a quantidade de pontos turísticos: \n"); //printf mostra a informação
    scanf("%f", &PontosTuristicos2); // scanf recebe a informação

    DensidadePopulacional2 = (Populacao2 / Area2); //Calcula a densidade populacional sendo popoluação divida pela area
    PIBPerCapita2 = (PIB2 / Populacao2); // Calcula o PIB per capita sendo PIB dividido por população
    SuperPoder2 = Populacao2 + Area2 + PIB2 + PontosTuristicos2 + PIBPerCapita2 - DensidadePopulacional2; // calcular o super poder

    printf("=============================== \n"); // apenas estetico
    printf("Carta: 2 \n"); // mostra toda a info cadastrada ao usuario
    printf("Estado: %s \n", Estado);
    printf("Código da carta: %s \n", Codigo);
    printf("Cidade: %s \n", Cidade);
    printf("População: %d \n", Populacao2);
    printf("Área: %.2f km² \n", Area2);
    printf("PIB: %.2f de Reais \n", PIB2);
    printf("Pontos turísticos: %.2f \n", PontosTuristicos2);
    printf("Densidade Populacional: %.2f hab/km² \n", DensidadePopulacional2);
    printf("PIB per capita: %.2f Reais \n", PIBPerCapita2);
    printf("SUPER PODER: %.2f up \n", SuperPoder2);
    printf("=============================== \n \n");


    printf("=============================== \n");
    printf("======= RESULTADOS ============ \n");
    printf("=============================== \n");
    printf("POPULAÇÃO: CARTA 1 VENCEU (%d) \n", Populacao1 > Populacao2);
    printf("ÁREA: CARTA 1 VENCEU (%d) \n", Area1 > Area2);
    printf("PIB: CARTA 1 VENCEU (%d) \n", PIB1 > PIB2);
    printf("PONTOS TURÍSTICOS: CARTA 1 VENCEU (%d) \n", PontosTuristicos1 > PontosTuristicos2);
    printf("DENSIDADE POPULACIONAL: CARTA 1 VENCEU (%d) \n", DensidadePopulacional1 < DensidadePopulacional2);
    printf("PIB PER CAPITA: CARTA 1 VENCEU (%d) \n", PIBPerCapita1 > PIBPerCapita2);
    printf("SUPER PODER: CARTA 1 VENCEU (%d) \n", SuperPoder1 > SuperPoder2);
    printf("=============================== \n");
    printf("=============================== \n");
    
    
    return 0;
}