#include<stdio.h>

int main(){
	int i, min,hours , longest=0, shortest=0, dailyGoal=0, dailyMax=0 ;
	int sum=0;
	
	
	for(i = 1; i <= 7; i++){
		printf("Enter reading time in minutes: ");
		scanf("%d", &min);
		sum += min;
		if(i == 1){
			longest = shortest = min;
			
		}else{
			if(min > longest){
				longest = min;
			}
			if(min < shortest){
				shortest = min;
			}
		}
		if(min >= 20){
			dailyGoal++;
		}
		if(min > 45){
			dailyMax++;
		}
	}
	float avg = sum/7.0;
	float consistency = (dailyGoal / 7.0)*100;
	hours = sum / 60;
	int remainingMinutes = sum % 60; 
	
	printf("====Weekly Summary====\n");
	printf("Total time: %d hours and %d minutes\n", hours, remainingMinutes);
	printf("Average: %f\n", avg);
	printf("Longest reading session: %d\n", longest);
	printf("Shortest reading session: %d\n", shortest);
	printf("Num of days user achieved his daily goal: %d\n", dailyGoal);
	printf("Num of days user read more than 45 minutes: %d\n", dailyMax);
	printf("Reading consistency percentage: %f\n", consistency);
	
	printf("====Weekly Performance====\n");
	if(consistency == 100){
		printf("Brilliant!. You were consistent everyday\n");
	}else if(consistency >= 70){
		printf("Great job. You have done a great job but there is room for improvement\n");
		
	}else if(consistency >= 40){
		printf("Good effort. Try harder.\n");
	}else{
		printf("Dont worry. You can improve.\n");
	}















}
