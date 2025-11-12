#include <stdio.h>
#include <string.h>

int main () {
	char name[]="Hello World";
	
	int count=0;
	
	
	if (strlen(name) > 0) {
        count = 1; // có  1 t
        for (int i = 0; i < strlen(name) - 1; i++) {
            if (name[i] == ' ' && name[i + 1] != ' ' && name[i + 1] != '\0') {
                count++;
            }
	}
}
	printf("co  %d tu ",count);

	
	return 0;
}
