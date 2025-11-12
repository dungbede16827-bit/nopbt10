#include <stdio.h>
#include <string.h>

int main () {
	char name[]="Hello World 1234";
	char search;
	int count=0;
	
	
	
		for(int i=0 ; i < strlen(name) ;i++) {
			
		 if((name[i] >= 'A' && name[i] <= 'Z') || (name[i] >= 'a' && name[i] <= 'z') )	{
		 	count ++;
		 }
			
		}
	printf("chuoi la %s \n",name);
	printf("co  %d so ky tu \n ",count);

	
	return 0;
}
