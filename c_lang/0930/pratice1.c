#include <stdio.h>

int main() {
	
// test printf
//	printf("%s","»ç¶û");

// test array
	int  arr[] = {10,20,30};
	printf("%d , %d \n",arr[0],arr[1]); 
	printf("%p,%p, %d",arr,arr+1,*(arr+1));
	return 0;
}
