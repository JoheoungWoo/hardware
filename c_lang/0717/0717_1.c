#include <stdio.h>
int sum(int a, int b) {return a+b;}
int minus(int a, int b) {return a-b;}
int mul(int a, int b) {return a*b;}
int mod(int a, int b) {return a%b;}
void test() {
	printf("hello");
}

int main() { // u, a, b는 main함수 내에서만 접근 가능
	// 함수 포인터 
	int (*fp[4])(int, int) = {sum,minus,mul,mod};
	int u =fp[0](3,4);

	printf("sum , minus, mul, mod \n");
	int i=0;
	for(i=0;i<4;i++) {
		printf("%d \n",fp[i](10,3));
	}
	
	void (*fp2)() = test;	
	fp2();
	
	printf("%p \n", fp[0]);
	printf("%p \n", fp[1]);
	printf("%p \n", fp[2]);
	printf("%p \n", fp[3]);
	
	return 0;
}
