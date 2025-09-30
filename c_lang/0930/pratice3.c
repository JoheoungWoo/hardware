#include <stdio.h>

struct A {
	int math[3];
	int eng[3];
	int korea[3];
};

int main() {
	struct A arr[5];
	int i=0, j=0;
	for(i=0; i<5; i++){
		for(j=0; j<3; j++) {
			arr[i].math[j]=(i+j+1)*5;
			arr[i].eng[j]=(i+j+1)*10;
			arr[i].korea[j]=(i+j+1)*51;
		}
	}
	
	struct A * abb = arr;
//	(*abb).math[0] = arr[0].math[0];
	abb->math[0] = (arr+1)->math[0];
	printf("%d",(*abb).math[0]);
	i=0;
	j=0;
	
	
	return 0;
}
