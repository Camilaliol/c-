#include <stdio.h>
#include <windows.h>

int main()
{
    SetConsoleOutputCP(65001);
    
    int n;

    printf("Digite um numero: ");
    scanf("%d",&n);


    if (n % 2 == 0){
        printf("O numero digitado %d é Par",n);
    }
    else {
        printf("O numero digitado %d é Impar",n);
    }

    return 0;
}