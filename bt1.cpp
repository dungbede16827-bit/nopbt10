#include <stdio.h>
#include <string.h>

int main () {
	char name[12];
	
	printf("moi ban nhap vao mot chuoi : \n");
	scanf("%s",&name);
	
		printf("%s",name);
		
	
	printf(" do dai chuoi do la %d \n ",sizeof(name)/sizeof(char));
	
	return 0;
}
