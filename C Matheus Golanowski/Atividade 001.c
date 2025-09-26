#include <stdio.h>
#include <locale.h>

int main() {
	setlocale(LC_ALL, "Portuguese");
	float sal, novosal;
	// Mostrar mensagem antes da leitura do salario
	printf("\nDigite o salario do funcionario: ");
	// Recebe o salario
	scanf("%f%*c",&sal);
	// Calcular o novo salario
	novosal = sal + sal * 25/100;
	// Mostrar o novo salario
	printf("\nNovo salario = %0.2f", novosal);
	// Para o programa a espera de um ENTER
	getchar();
	return 0;
}