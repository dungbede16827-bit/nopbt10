#include <stdio.h>
#include <string.h>

int main () {
	char name[]="Hello my gmail is test123@gmail.com";
	char search;
	int count=0;
	int number=0 ,special =0;
	
	
	
		for(int i=0 ; i < strlen(name) ;i++) {
			
		 if((name[i] >= 'A' && name[i] <= 'Z') || (name[i] >= 'a' && name[i] <= 'z') )	{
		 	count ++;
		 } else if (name[i] >= '0' && name[i] <= '9') {
		 number++;
			
		}else {
		special++;
		}
		}	
	printf("chuoi la %s \n",name);
	printf("co  %d so ky tu la chu cai \n ",count);
	printf("co  %d so ky tu la chu so \n ",number);
	printf("co  %d so ky tu la ky tu dac biet \n ",special);

	
	return 0;
}
