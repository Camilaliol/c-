#include <stdio.h>
#include <windows.h>


int main()
{ 

    SetConsoleOutputCP(65001);
    int x=5, y=2;
    float z; 
    z = (float)x/y; // o float deve sert posto aqui para fazer um conversão temporaria
    printf("o resultado da divição é: %.2f, considerando, x = %d, y= %d",z,x,y); // % é um especificador do formato dos dados que sera colocado o D é de numeros positivos e negativos
    // toda vez que for colocar mais variarias é necessario sempre colocar %d para continuar a escrever e no final deve colocar a variavel que vai ser chamada.
    //%f é o formato em float, se colocar %0.2 é para limitar a quantidade de casas decimais.




    return 0;

}