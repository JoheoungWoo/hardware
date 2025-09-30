#include <stdio.h>
int result=34; // 전역 변수(global variable) 

int sum(int a, int b, int *pb) { // a, b는 sum 함수 내에서만 
// 접근 가능 => 지역변수(local variable) 
	a=6;
	b=11;
	*pb = 100;
	printf("result sum= %d",result);
	return a+b;
}

int main() { // u, a, b는 main함수 내에서만 접근 가능
	int r=11;

	// 지역 변수 
	int u = sum(3,4,&r);
	printf("result sum= %d,r=%d",result,r);
	int a=8;
	int b=11;
	printf("%d ,%d ,%d",u,a,b);

	return 0;
}