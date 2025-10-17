#include <stdio.h>
int main(){
	
	char word[150];
	char letter;
	int vowelcount=0;
	int consonantcount=0;
	
	printf("Please enter a word or a code to begin:\n");
	gets(word);  // this is a function which takes whole line as input until enter key pressed and stores it in char array.
	
	for (int i=0;word[i]!='\0';i++){
		char letter=word[i];
		
		if (letter>='A'&&letter<='Z'){
			letter =letter +32; //adding 32 makes it into lower case by ascii code 
			
		}
		
		if (letter>='a'&&letter<='z'){
			if (letter=='a'||letter=='e'||letter=='i'||letter=='o'||letter=='u'){
				vowelcount=vowelcount+1;
			}
			else{
				consonantcount=consonantcount+1;
			}
		}	
		
		
		
	
	}
	
	printf("The total number of vowels in your code or word are:%d",vowelcount);
	printf("The total number of consonants in your code or word are:%d",consonantcount);
		
	return 0;
	
	
	
	
	
	
	
	
	
	
	
}
