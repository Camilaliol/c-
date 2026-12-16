#include <stdio.h>
#include <windows.h>

int main()
{
    SetConsoleOutputCP(65001);
    int x , y;

    printf("Digite o valor de X: ");
    scanf("%d",&x);
    printf("Digite o valor de Y: ");
    scanf("%d",&y);

    if (x!=0 && y>=0)
    {
        if(x>y)
        {
        printf("O valor de X é maior Y\n");
        }
        else
        {
            if(x==y) // o == verifica se eles são iguais
            {
                printf("X é igual a y \n");
            }
            else
            {
                printf("X não é maior que Y \n");
            }
       
        }
    }
    else
    
    {
        printf("A comparação só pode ser realizado se ambos os valores forem positivos.");
    }
    
    return 0;
}