#include <stdio.h>
#include <string.h>

int main () {
	char name[]="Hello World";
	char search;
	int count=0;
	
	printf("moi ban nhap vao mot ki tu de tim : \n");
	scanf("%c",&search);
	
		for(int i=0 ; i < strlen(name) ;i++) {
			
		 if(name[i] == search)	{
		 	count++;
		 }
			
		}
		
	printf("phan tu %c xuat hien %d lan ",search,count);

	
	return 0;
}
