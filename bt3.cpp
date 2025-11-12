#include <stdio.h>
#include <string.h>
int main () {
	char str[]= "hello";
	
	printf("chuoi ban dau la %s \n ",str);
	
	printf("chuoi bi dao nguoc la \n");
	
	for(int i = strlen(str) ; i >= 0 ;i--) {
		
		printf("%c",str[i]);
	}
	
	
	
	return 0;
}
