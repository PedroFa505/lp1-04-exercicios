#include <stdio.h>
#include <stdbool.h>
bool ehPrimo(int n){
	if(n <= 1){
		return false;
	}
	for(int i = 2; i <= n / i; i++){
		if(n % i == 0){
			return false;
		}
	}
	return true;
}

int main(void){
	int num;
	printf("Escolha um número: ");
	scanf("%d", &num);
	if(ehPrimo(num)){
		printf("É primo\n");
	}
	else{
		printf("Não é primo\n");
	}
}
