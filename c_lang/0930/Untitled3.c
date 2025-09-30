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
	i = 0;
	j = 0;
	for(i=0; i<5; i++){
		printf("add= %p, arr[%d].math=%d\n",arr+i,i,(*(arr+i)).math[2]);
//			printf("add = %p, math= %d, eng = %d, korea = %d \n",
//			arr+i+j,arr[i].math[j],arr[i].eng[j],arr[i].korea[j]);
	}
	
	
	
	return 0;
}
