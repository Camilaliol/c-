#include <stdio.h>
#include <windows.h>

int main()
{
    SetConsoleOutputCP(65001);
    float c,f;
    printf("Insira o valor em Celsius: ");
    scanf("%f", &c);
   
    f = (c*1.8) +32;

    printf("A temperatura em Fº é: %.2f ºF\n",f);

    

    return 0;
}