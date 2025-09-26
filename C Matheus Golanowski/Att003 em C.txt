#include <stdio.h>
#include <locale.h>

int main() {
	setlocale(LC_ALL, "Portuguese");
	float dep, taxa;

	printf("\nDigite o deposito: ");

	scanf("%f%*c",&dep);

	printf("\nDigite a taxa", );
	scanf("%f%8c",&taxa)

	printf("\nRendimento = %0.2f", dep * taxa/100);
	
	printf("\nTotal final = %0.2f", dep + dep * taxa/100);

	getchar();
	return 0;
}