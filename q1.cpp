#include <stdio.h>
int main(){
	
	int max;
	int maxindex;
	int min;
	int minindex;
	int days;
	
	printf("Enter the number of days for which you want to record temperature:\n");
	scanf("%d",&days);
	
	int temparray[days];
	
	for (int i =0; i<days;i++){
		printf("Enter the temperature:\n");
		scanf("%d",&temparray[i]);
		
	}
	
	for (int i=0;i<days;i++){
		if (temparray[i]>temparray[i+1]){
			max=temparray[i];
			maxindex=i;
			
		}
	}
	
	for (int i=0;i<days;i++){
		if (temparray[i]<temparray[i+1]){
			min=temparray[i];
			minindex=i;
			
		}
	}
	
	maxindex=maxindex+1;
	minindex=minindex+1;
	
	printf("The hottest day was day %d and the temperature that day was %d \n",maxindex,max);
	printf("The coldest day was day %d and the temperature that day was %d\n",minindex,min);
	
	
	
	
	
}
