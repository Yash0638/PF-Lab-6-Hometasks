#include <stdio.h>

int main() {
	int num=0, rem=0, num2=0;
	printf("Enter num: ");
	scanf(" %d", &num);
	int org = num;
	
	while(num != 0){
		rem = num % 10;
		num2 = num2 * 10 + rem;
		num /= 10;
	}	
	if(org == num2){
		printf("This is a palindrome number..");
		
	}
	else{
		printf("This is not a palindrome");
	}
	return 0;
}
