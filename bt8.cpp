#include <stdio.h>
#include <string.h>
void convert(char x[]) {
	// x[0] => viet hoa 
	// x[x-1]= 32 la khoang trang thi viet hoa
	for(int i=0 ; i <strlen(x);i++){
		if(i==0|| (i>0 && x[i-1]==32)){
			if(x[i]>=97 && x[i] <= 122)
			x[i]=x[i]-32;
		}
	}
}
int main () {
	char name[]="hello world";
	
	
	
	
		printf("\n chua viet hoa chu dau   =  %s ",name);
		convert(name);
		printf("\n da viet hoa chu dau = %s ",name);
		 
			return 0;	
		}
	
	

	


