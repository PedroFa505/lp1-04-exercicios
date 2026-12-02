#include <stdio.h>
#include <stdbool.h>
bool ehPrimo(int n){
        for(int i = 2; i <= n / i; i++){
                if(n % i == 0){
                        return false;
                }
        }
        return true;
}

int todosOsPrimos(int max){
	if(max == 0 || max == 1){
		printf("Não há primos\n");
	}
	for(int i = 2; i <= max; i++){
		if(ehPrimo(i)){
			printf("%d\n", i);
		}
	}
}

int main(void){
        int num;
        printf("Escolha um número: ");
        scanf("%d", &num);
        todosOsPrimos(num);
}

