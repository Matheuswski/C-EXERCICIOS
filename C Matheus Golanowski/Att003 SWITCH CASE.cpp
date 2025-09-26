#include<stdio.h>
#include<stdlib.h>
#include<locale.h>
int main()
{
	setlocale(LC_ALL,"portuguese");
	int opcao;
	float salario;
	
	printf("Menu de Opções:\n");
	printf("1. Imposto\n");
	printf("2. Novo Salário\n");
	printf("3. Classificação");
	printf("Digite uma opção desejada: ");
	scanf("%d", &opcao);
	
	printf("Digite o seu salario: ");
	scanf("%f", &salario);
	
	switch(opcao) {
		case 1:
			switch((int)(salario / 500)) {
				case 0:
					printf("Imposto de: R$ %.2f\n", salario * 0.05);
					break;
				case 1:
					printf("Imposto de: R$ %.2f\n", salario * 0.10);
					break;
				default:
				printf("Imposto de: R$ %.2f\n", salario * 0.15);
			}
			break;
		case 2:
			switch((int)(salario / 1500)) {
				case 0:
					if (salario >=750){
						salario +=50;
					}else if (salario >= 450){
						salario += 75;
					}else {
						salario += 100;
					}
					break;
				default:
					salario += 25;
			}
			printf("Novo salario: R$ %.2f\n", salario);
			break;
		case 3:
			if(salario <= 750 ){
				printf("Classificação: Mal Remunerado\n");
			}else if (salario >750){
				printf("Classificação; Bem Remunerado\n");
			}
			break;
			default:
				printf("Opção invalida!!\n");
	}
	printf("MATHEUS GOLANOWSKI");
}