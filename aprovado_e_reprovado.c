#include <stdio.h>
#include <windows.h>

int main()
{
    SetConsoleOutputCP(65001);
    float n1,n2,n3, resultado;


    printf("---------------------------------------------\n");
    printf("Digite a primeira nota: ");
    scanf("%f",&n1);
    printf("Digite a segunda nota: ");
    scanf("%f",&n2);
    printf("Digite a terceira nota: ");
    scanf("%f", &n3);

    resultado = (n1+n2+n3)/3;

    if (resultado < 9.5){

        printf("Você tirou %2.f. Você foi Reprovado", resultado);
    }else {

        printf("Você tirou %2.f. Você foi Aprovado", resultado);
    }

    return 0;
}