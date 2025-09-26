#include <stdio.h>
#include <locale.h>

int main() {
	setlocale(LC_ALL, "Portuguese");
	float sal, salbase, imposto;

	printf("\nDigite o salario base do funcionario: ");

	scanf("%f%*c",&salbase);

	printf("\nSalario com gratificação = %0.2f", salbase * 0.05);

	printf("\nSalario com juros = %0.2f", salbase * 0.07);
	
	printf("\nSalario final = %f0.2", salbase * 0.05 - salbase * 0.07);

	getchar();
	return 0;
}