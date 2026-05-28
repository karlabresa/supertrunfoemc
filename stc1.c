#include <stdio.h>

int main() {
    char Estado[50];
    char Codigo [30];
    char Cidade[50];
    int Populacao;
    float Area;
    float PIB;
    int PontosTuristicos; //cabeçalho com variáveis

    printf("Olá! Bem vindo ao SUPER TRUNFO, o jogo de cartas mais divertido do mundo! \n");
    printf("Vamos cadastrar! Digite o nome do estado: \n"); //mostra informação ao usuario
    fgets(Estado, 50, stdin); // fgets permite ler espaços

    printf("Digite o código da carta: \n"); //printf mostra a informação
    scanf("%s", Codigo); // scanf recebe a informação / nao é necessario o & pois o ", Codigo" já é um endereço.

    getchar(); // Limpar o buffer do teclado e evitar pular a proxima questao

    printf("Digite o nome da cidade: \n"); 
    fgets(Cidade, 50, stdin); // fgets permite ler nomes com espaços

    printf("Digite a população: \n"); //printf mostra a informação
    scanf("%d", &Populacao); // scanf recebe a informação

    printf("Digite a área: \n"); //printf mostra a informação
    scanf("%f", &Area); // scanf recebe a informação
    
    printf("Digite o PIB: \n"); //printf mostra a informação
    scanf("%f", &PIB); // scanf recebe a informação

    printf("Digite a quantidade de pontos turísticos: \n"); //printf mostra a informação
    scanf("%d", &PontosTuristicos); // scanf recebe a informação
  

    printf("=============================== \n"); // apenas estético
    printf("Carta: 1 \n"); //printf mostra toda a informação cadastrada ao usuario
    printf("Estado: %s \n", Estado);
    printf("Código da carta: %s \n",Codigo);
    printf("Cidade: %s \n", Cidade);
    printf("População: %d \n", Populacao);
    printf("Área: %f \n", Area);
    printf("PIB: %f \n", PIB);
    printf("Pontos turísticos: %d \n", PontosTuristicos);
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
    scanf("%d", &Populacao); // scanf recebe a informação

    printf("Digite a área: \n"); //printf mostra a informação
    scanf("%f", &Area); // scanf recebe a informação

    printf("Digite o PIB: \n"); //printf mostra a informação
    scanf("%f", &PIB); // scanf recebe a informação

    printf("Digite a quantidade de pontos turísticos: \n"); //printf mostra a informação
    scanf("%d", &PontosTuristicos); // scanf recebe a informação

    printf("=============================== \n"); // apenas estetico
    printf("Carta: 2 \n"); // mostra toda a info cadastrada ao usuario
    printf("Estado: %s \n", Estado);
    printf("Código da carta: %s \n", Codigo);
    printf("Cidade: %s \n", Cidade);
    printf("População: %d \n", Populacao);
    printf("Área: %f \n", Area);
    printf("PIB: %f \n", PIB);
    printf("Pontos turísticos: %d \n", PontosTuristicos);
    printf("=============================== \n");

    printf("Cartas cadastradas com sucesso, até logo!"); //printf mostra a informação

    return 0;
}