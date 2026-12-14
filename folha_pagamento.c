#include <stdio.h>
#include <windows.h>

int main()
{
    SetConsoleOutputCP(65001);
    float total_trabalhado = 8, dias_trabalhados, faltas, salario = 840.00, valor_liquido;
    int id; // Número de identificação do funcionário

    // Entrada de dados (leitura pelo teclado)
    printf("Insira o id do funcionario: ");
    scanf("%d", &id);

    printf("Quantos dias foram trabalhados: ");
    scanf("%f", &dias_trabalhados);

    // Processamento (cálculos):
    // 1. Calcula as horas de falta comparando os dias trabalhados com os 22 dias úteis do mês
    faltas = (22 - dias_trabalhados) * total_trabalhado;

    // 2. Calcula o salário líquido:
    // Multiplica as horas efetivamente trabalhadas pelo valor de 1 hora (840€ / 176 horas)
    valor_liquido = (dias_trabalhados * total_trabalhado) * (salario / (22 * total_trabalhado));

    // Saída de dados:
    // %04d formata o ID com 4 dígitos preenchidos com zeros à esquerda (ex: 0202)
    // %.2f exibe os valores decimais arredondados a 2 casas decimais
    printf("O funcionario %04d teve %.2f horas de faltas e vai receber o valor de %.2f\n", id, faltas, valor_liquido);

    return 0; // Indica que o programa terminou com sucesso
}
}