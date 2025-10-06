#include<stdio.h>
#include<windows.h>

int main(){
	int n;
	printf("Enter n: ");
	scanf("%d", &n);
	int i, sum=0;
	for(i = 1; i < n; i++){
		if(n % i == 0){
			sum += i;
		}
	}
	printf("%d", sum);
	
	
	
}
