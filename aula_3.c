#include <stdio.h>
#include <windows.h>
#define PI 3.1415 // essa definição é global 
int main() 
{
    SetConsoleOutputCP(65001);
    int x=5,y=2,z;
    char ch = 'a';
    //const float PI = 3.1415

    z = x%y; //Operador % - Calcular do resto da divisão inteira
    printf("O resto da divisão inteira é: %d, considerando que x = %d e y = %d ",z,x,y);
   
    printf("caracter na variavel ch: %c(%d)\n\to correspondente maiusculo e: %c(%d)\n", ch,ch,ch - 32, ch - 32);


    return 0;
}