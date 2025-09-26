#include <stdio.h>
#include <locale.h>

int main() {
	setlocale(LC_ALL, "Portuguese");
	float dep, taxa;

	printf("\nDigite a medida em pes: ");

	scanf("%f%*c",&pes);

	printf("\nPolegadas = %0.2f", pes * 12);
	printf("\nJardas = %0.2f", pes / 3);
	printf("\nMilhas = %0.2f", pes / 3 / 1760);

	getchar();
	return 0;
}