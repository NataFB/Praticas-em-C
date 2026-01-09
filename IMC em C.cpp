#include <stdio.h>


int main(){
	
	//Declarando TODAS as variáveis no início e o tipo delas
	float peso, altura, alturaQuadrado, imc;
	
	//Pegando os valores e pondo nas variáveis
	printf("Digite seu peso:");
	scanf("%f", &peso);
	
	printf("Digite sua altura:");
	scanf("%f", &altura);
	
	//fazendo a formula IMC:
	alturaQuadrado=altura*altura;
	imc= peso/alturaQuadrado;

	//Parâmetros do calculo IMC:
	if(imc<=18.5){
		printf("Abaixo do peso");
		
	}else if(imc>=18.6 && imc<=24.9){
		printf("Peso normal");
		
	}else if(imc>=25 && imc<=29.9){
		printf("Sobrepeso");
		
	}else if(imc>=30 && imc<=34.9){
		printf("Obesidade grau 1");
		
	}else if(imc>=35 && imc<=39.9){
		printf("Obesidade grau 2");
		
	}else{
		printf("Obesidade grau 3");
	}
	
	return (0);
}
