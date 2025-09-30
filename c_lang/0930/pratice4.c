#include <stdio.h>
int sum(int a, int b) {return a+b;}
int minus(int a, int b) {return a-b;}
int mul(int a, int b) {return a*b;}

int main() {

	int (*fn[3])(int,int) = {sum, minus, mul};
//	printf("%d\n",fn[0](2,3));
	int i=0;
	for(i=0;i<3;i++)
		printf("%d\n",fn[i](2,3));
	return 0;
}
