#include<stdio.h>
#include<stdlib.h>
#include<locale.h>
int main()
{
	setlocale(LC_ALL,"Portuguese");
	char op;
	float num1,num2;
	printf("Digite um numero, escolha um oprador matemaito logo em seguida aperte enter e depois digite outro numero \n");
	scanf("%f %c %f",&num1,&op,&num2);
	switch(op)
	{
		case '+':
		printf("= %.2f",num1+num2);
		break;
		case '-':
		printf("= %.2f",num1-num2);
		break;
		case '*':
		printf("= %.2f",num1*num2);
		break;
		case '/':
			if(num2 == 0){
				printf("Erro: Não é possivel dividir por Zero!");
			}else{
					printf("= %.2f",num1/num2);
			}
		break;
		default:
		printf("OPERADOR MATEMATICO INVALIDO!!");
				
	}
	iprintf("\nMatheus Golanowski");

}
