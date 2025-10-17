#include <stdio.h>
int main(){
	
	float powerusage[24];
	float total=0.0;
	float average=0.0;
	
	for (int i=0;i<24;i++){
		
		printf("Enter the power usage for hour %d:\n",i+1);
		scanf("%f",&powerusage[i]);
	}
	
	for (int i=0;i<24;i++){
		
		total=total+ powerusage[i];
	}
	
	average=total/24;
	
	printf("The total is : %.2f \n",total);
	printf("The average is : %.2f\n",average);
	
	return 0;
	
	
	
	
	
	
	
	
	
}
