#include <stdio.h>

int main() {

    float num1, num2;
    char operacao;

    printf("=== Calculadora Simples ===\n");

    printf("Digite o primeiro número: ");
    scanf("%f", &num1);

    printf("Digite o sinal da sua operação (+ [Adição], - [Subtração], * [Multiplicação], / [Divisão]): ");
    scanf(" %c", &operacao);

    printf("Digite o segundo número: ");
    scanf("%f", &num2);

    switch (operacao) {
    case '+':
        printf("Resultado: %.2f\n", num1 + num2);
        break;

    case '-':
        printf("Resultado: %.2f\n", num1 - num2);
        break;

    case '*':
        printf("Resultado: %.2f\n", num1 * num2);
        break;

    case '/':
        if (num2 != 0) {
            printf("Resultado: %.2f\n", num1 / num2);
        } 
        else {
            printf("Erro: divisão por zero!\n");
        }
        break;

    default:
        printf("Operação inválida!\n");
    }

    return 0;
}