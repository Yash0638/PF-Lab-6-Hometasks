#include<stdio.h>

int main(){
	int n, i, even = 0, odd=0;
	
	for(i = 0; i < 10; i++){
		printf("Enter n: ");
		scanf("%d", &n);
		
		if(n % 2 == 0){
			even++;
		}
		else{
			odd++;
		}
	
	}
	printf("Even: %d\n", even);
	printf("Odd: %d\n", odd);
}
