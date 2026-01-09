#include <stdio.h>

int main(){
	
	float numero1, numero2, somanumero, resultado;
	
	
	printf("Digite o primeiro numero:");
	scanf("%f", &numero1);
	
	printf("Digite o segundo numero:");
	scanf("%f", &numero2);
	
	somanumero = numero1+numero2;
	resultado = somanumero/3;
	
	printf("O resultado do calculo e: %f", resultado);
	
	return 0;
}
