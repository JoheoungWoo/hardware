#include <stdio.h>

struct A {
	int math;
	int eng;
	int korea;
};

int main() {
	struct A arr[] = {
		{10,20,30},
		{110,210,310},
		{120,220,320}
	};
	int i = 0;
	for(i=0; i<3; i++){
		printf("add = %p, math= %d, eng = %d, korea = %d \n",
		arr+i,arr[i].math,arr[i].eng,arr[i].korea);
	}
	
	return 0;
}
