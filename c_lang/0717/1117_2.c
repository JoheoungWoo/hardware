#include <stdio.h>

int main() {
	int arr[3] = {1,3,5};
	
	printf("%p, %d \n", arr,arr[0]);
	printf("%p, %d \n", arr+1,arr[1]);
	printf("%p, %d \n", arr+2,arr[2]);
	printf("%p, %d \n", arr+2,*(arr+2));	
	
	return 0;
}