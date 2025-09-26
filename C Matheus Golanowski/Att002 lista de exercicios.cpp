#include <stdio.h>

int main() {
    float salarioBase, gratificacao, imposto, salarioFinal;

    printf("Digite o salario base: ");
    scanf("%f", &salarioBase);

    gratificacao = salarioBase * 0.05;
    imposto = salarioBase * 0.07;
    salarioFinal = salarioBase + gratificacao - imposto;

    printf("Gratificacao: %.2f\n", gratificacao);
    printf("Imposto: %.2f\n", imposto);
    printf("Salario a receber: %.2f\n", salarioFinal);

    return 0;
}
