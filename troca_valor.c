#include <stdio.h>
#include <windows.h>

int main()
{
    SetConsoleOutputCP(65001);
    float num1, num2, temp;
    printf("Escreva o primeiro numero: ");
    scanf("%f",&num1);
    printf("Escreva o segundo numero: ");
    scanf("%f", &num2);
    temp = num1;
    num1 = num2;
    num2 = temp;

    printf("O valor da variavel num1 é: %.2f\n e o valor da variavel num2 é: %.2f\n",num1,num2);


    return 0;
}