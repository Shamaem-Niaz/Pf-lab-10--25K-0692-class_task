#include <stdio.h>
#include <string.h>

int main(){
	char word1[4][10] = {"APPLE","BANANA","GRAPES","ORANGES"};
	
	for (int i=0; i<4; i++){
		if (i==1){
			strcpy(word1[i],"MANGO");
		}
		printf("%s\n",word1[i]);
		printf("lenght: %d\n\n",strlen(word1[i])); 
		
		for (int j=0; j<10; j++){
			if (word1[i][j]=='\0'){
				break;
			}else{
				printf("%c\n",word1[i][j]);
			}
			printf("\n");	
		}
		
		
		
	}
	
	
	
	
	
}
