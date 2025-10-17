//2 pointers will be used one at the start and one at the end both will swap values until both reach middle.

#include <stdio.h>
int main(){
	
	
	int start;
	int end;
	int num;
	
	printf("Enter the number of values you want to store in the array:\n");
	scanf("%d",&num);
	
	int array[num];
	
	start=0;
	end=num-1;
	
	for (int i=0;i<num;i++){
		printf("Enter the element:\n");
		scanf("%d",&array[i]);
		
	}
	
	while (start<end){
		int temporary=array[start];
		array[start]=array[end];
		array[end]=temporary;
		start=start+1;
		end=end-1;
		
		
		
	}
	
	printf("-----The reversed order of the array--------\n");
	for (int i=0;i<num;i++){
		
		printf(" %d | ",array[i]);
	}
	
	return 0;
	
}
