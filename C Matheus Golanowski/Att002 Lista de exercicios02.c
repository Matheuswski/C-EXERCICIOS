#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main()
{
	setlocale(LC_ALL,"Portuguese");
	int idade;
	printf("Digite qualquer idade \n");
	scanf("%d", &idade);
	if (idade<=11)
	printf("Criança\n");
	else if(idade >=12 && idade <=18)
	printf("Adolecente\n");
	else if (idade >=19 && idade <=24)
	printf("Jovem\n");
	else if (idade >=25 && idade <=59)
	printf("Adulto\n");	
	else
	printf("Idoso\n");
	
	printf("Matheus Golanowski");
}