#include <stdio.h>
int main(){
	
	int num1;
	int num2;
	
	printf("Enter the number of elements you want in array 1:\n");
	scanf("%d",&num1);
	
	printf("Enter the number of elements you want in array 2:\n");
	scanf("%d",&num2);
	
	int array1[num1];
	int array2[num2];
	int mergedarray[num1+num2];
	int index;
	
	printf("----ENTERING ELEMENTS OF THE FIRST ARRAY----");
	for (int i=0;i<num1;i++){
		printf("Enter element:\n");
		scanf("%d",&array1[i]);
	}
	
	printf("----ENTERING ELEMENTS OF THE SECOND ARRAY----");
	for (int i=0;i<num2;i++){
		printf("Enter element:\n");
		scanf("%d",&array2[i]);
	}
	
	printf("----MERGING BOTH ARRAYS----\n");
	index=num1+num2;
	for (int i=0;i<num1;i++){
		
		mergedarray[i]=array1[i];
		
	}
	
	for (int i=0;i<num2;i++){
		
		mergedarray[num1+i]=array2[i];
		
	}
	
	
	printf("----MERGED ARRAY IS BELOW----\n");
	for (int i=0;i<index;i++){
		
		printf(" %d |",mergedarray[i]);
		
		
	}
	
	
	return 0;
	
	
	
}
