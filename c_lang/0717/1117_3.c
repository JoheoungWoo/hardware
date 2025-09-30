#include <stdio.h>

int main() {
	char arr[3] = {'1','3','5'};
	
	int i = 0;
	for(i=0;i<3;i++) printf("%p, %c \n", arr + i,arr[i]);
	
	printf("%p, %c \n", arr,arr[0]);
	printf("%p, %c \n", arr+2,*(arr+2));	
	
	return 0;
}