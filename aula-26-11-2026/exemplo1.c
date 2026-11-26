#include <stdio.h>

void somar(int a, int b); //prototipo
//prototipos

//float subtrair

void encerrar(){
	printf("acabou!!");
}

int main(){ //função principal
	//int resultado;
	//resultado = somar(12, 12); //chamada da função
	//printf("resultado: %d\n", resultado);
	encerrar();
	somar(10, 15); //função somar
	int anterior = 10;
	int total = somar + anterior;
	//resultado =somar(5, 10);
	//printf("resultado: %d\n", resultado);
	return 0;
}

//função para realizar a soma
void somar(int a, int b){
	int resultado;
	resultado = a + b;
	printf("resultado: %d\n", resultado);
	//return resultado;
}
