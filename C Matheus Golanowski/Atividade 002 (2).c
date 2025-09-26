#include <stdio.h>
#include <locale.h>

int main() {
	setlocale(LC_ALL, "Portuguese");
	float sal, salbase, imposto;
	// Mostrar mensagem antes da leitura do salario
	printf("\nDigite o salario base do funcionario: ");
	// Recebe o salario
	scanf("%f%*c",&salbase);
	// Calcular o novo salario
	printf("\nSalario com gratificação = %0.2f", salbase * 0.05);
	// Mostrar o novo salario
	printf("\nSalario com juros = %0.2f", salbase * 0.07);
	printf("\nSalario final = %f0.2", salbase * 0.05 - salbase * 0.07);
	// Para o programa a espera de um ENTER
	getchar();
	return 0;
}