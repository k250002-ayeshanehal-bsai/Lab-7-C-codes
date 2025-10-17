#include <stdio.h>
int main(){
	
	int num;
	printf("Enter the number of readings you want to record in your array:\n");
	scanf("%d",&num);
	
	int readings[num];
	printf("---Taking as input the readings of the elements of the array---\n");
	for (int i=0;i<num;i++){
		printf("Enter Element :\n");
		scanf("%d",&readings[i]);
	}
	
	printf("---STORING THE LAST READING TO PLACE IT AT FIRST POSITION---\n");
	int temp=readings[num-1];
	
	printf("---SHIFTING ALL ELEMENTS ONE PLACE FORWARD TO RIGHT---\n");
	for (int i=num-1;i>0;i--){
		
		readings[i]=readings[i-1];
		
	}
	
	readings[0]=temp;
	
	printf("---DISPLAYING TRANSFORMED ARRAY---\n");
	for (int i=0;i<num;i++){
		printf(" %d | ",readings[i]);
	}
	
	
	
	
}
