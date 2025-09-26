#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main()
{
	setlocale(LC_ALL,"portuguese");
	int mes, dia;
	printf("Digite o mês do seu nacimento e logo em seguda digite o dia: \n");
	scanf("%d %d",&mes,&dia);
		switch (mes){
			case 1:
				if (dia>=1 && dia <=19){
					printf ("Você é do signo de Capricórnio");
				} else {
					printf ("Você é do signo de Aquário");
				}
				break;
			case 2:
				if (dia>=1 && dia <=18){
					printf ("Você é do signo de Aquário");
				} else {
					printf ("Você é do signo de Peixes");
				}
				break;
			case 3:
				if (dia>=1 && dia <=20){
					printf ("Você é do signo de Peixes");
				} else {
					printf ("Você é do signo de Áries");
				}
				break;
			case 4:
				if (dia>=1 && dia <=19){
					printf ("VVocê é do signo de Áries");
				} else {
					printf ("Você é do signo de Touro");
				}
				break;
			case 5:
				if (dia>=1 && dia <=20){
					printf ("Você é do signo de Touro");
				} else {
					printf ("Você é do signo de Gêmeos");
				}
				break;
			case 6:
				if (dia>=1 && dia <=21){
					printf ("Você é do signo de Gêmeos");
				} else {
					printf ("Você é do signo de Câncer");
				}
				break;
			case 7:
				if (dia>=1 && dia <=22){
					printf ("Você é do signo de Câncer");
				} else {
					printf ("Você é do signo de Leão");
				}
				break;
			case 8:
				if (dia>=1 && dia <=22){
					printf ("Você é do signo de Leão");
				} else {
					printf ("Você é do signo de Virgem");
				}
				break;
			case 9:
				if (dia>=1 && dia <=22){
					printf ("Você é do signo de Virgem");
				} else {
					printf ("Você é do signo de Libra");
				}
				break;
			case 10:
				if (dia>=1 && dia <=22){
					printf ("Você é do signo de Libra");
				} else {
					printf ("VVocê é do signo de Escorpião");
				}
				break;
			case 11:
				if (dia>=1 && dia <=21){
					printf ("Você é do signo de Escorpião");
				} else {
					printf ("Você é do signo de Sagitário");
				}
				break;
			case 12:
				if (dia>=1 && dia <=21){
					printf ("Você é do signo de Sagitário");
				} else {
					printf ("Você é do signo de Capricórnio");
				}
				break;
}
				printf("\nMatheus Golanowski");

}