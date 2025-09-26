#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main()
{
	setlocale(LC_ALL,"Portuguese");
	int num1, num2;
	printf("Digite o primeiro numero: ");
	scanf("%d", &num1);
	printf("Digite o segundo numero: ");
	scanf("%d", &num2);
	
	if (num1 < num2){
		printf("Numero ordenados : %d, %d\n", num1, num2);
	}else if (num1 > num2){
		printf("Numeros ordenados: %d, %d\n", num2, num1);
	}else {
		printf("Numeros iguais: %d, %d\n", num1, num2);
	}
	printf("Matheus Golanowski");
}