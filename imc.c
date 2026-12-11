#include <stdio.h> // importando a biblioteca de entrada e saida
#include <windows.h> // importando a biblioteca de portugues

int main()
{
    SetConsoleOutputCP(65001);
    float imc,peso, altura;
    printf("Insira o peso: ");
    scanf("%f", &peso);
    printf("Insira o valor da altura: ");
    scanf("%f", &altura);
   
    imc = peso /(altura * altura);
    printf("O seu imc é: %.2f\n ",imc);

    return 0;
}