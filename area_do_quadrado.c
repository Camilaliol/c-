#include <stdio.h>
#include <windows.h>

int main()
{
    SetConsoleOutputCP(65001);
    float lado, area;
    printf("Insira um valor do lado:");
    scanf("%f",&lado); //12


    area = lado * lado;
    printf("a area do quadrado é : %.0f\n",area); // %.0f é a quantidade de casa decimal 

    return 0;
}