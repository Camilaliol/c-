#include <stdio.h>
#include <windows.h>

int main()
{
    SetConsoleOutputCP(65001);
    int n1,n2, resultado;


    printf("DIGITE NUMERO DE 0 A 1000\n");
    printf("-------------------------------\n");

    printf("Digite o primeiro numero: ");
    scanf("%d", &n1);
    printf("Digite o segundo numero: ");
    scanf("%d", &n2);
    resultado = n1 * n2;

    if (resultado <=1000){
        printf("A multiplicação do numeros é  %d",resultado);
    }else{
        resultado = n1 +n2;
        printf("A soma dos numero é %d",resultado);
       
    }

    

    return 0;
}