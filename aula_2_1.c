#include <stdio.h>
#include <windows.h>

int main()
{
    SetConsoleOutputCP(65001);
    //int x=5, y=2,z;
    //z =x%y;
    //printf("O resultado da divisão é: %d, considerando , x = %d, y = %d",z,x,y);

    char ch = 'a'+1; 
    // O char aceita apenas letras simples sem acento - se colocar o +1 ele vai pegar o proximo caracter da tabela ASCII, ou seja, o b
    
    
    printf("Endereço de memoria da variavel ch: %p\n\n\n", &ch);
    printf("Caracter na variável ch : %c(%d)\no correposndente maiusculo é: %c(%d)",ch,ch,ch-32,ch-32); 
    // o 32 faz uma conversão dos caracteres minusculos para maiusculos, pois na tabela ASCII o a=97 e A=65, ou seja 97-32=65

    return 0;
}