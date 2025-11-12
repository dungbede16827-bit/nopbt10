#include <stdio.h>
#include <string.h>
int main () {
	char arr[30];
	printf("moi ban nhap vao chuoi : ");
	fgets(arr,strlen(arr),stdin);
	
	for(int i = 0; i < strlen(arr);i++){
		printf(" %c ",arr[i]);
	}
	
	return 0;
}
