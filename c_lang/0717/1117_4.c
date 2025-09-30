#include <stdio.h>
struct A {
	int math;
	int eng;
	int korea;
};

int main() {
	struct A a[3];
	a[0].math=30;
	a[0].eng=50;
	a[0].korea=70;
	
	a[1].math=31;
	a[1].eng=51;
	a[1].korea=71;
	
	a[2].math=32;
	a[2].eng=52;
	a[2].korea=72;
	
	
	struct A * pa = a; // a는 구조체 배열의 주소
	
	
	
	int i=0;
	for(i=0;i<3;i++) 
	{
		printf("%p, %d, %d, %d\n",pa+i,(pa+i)->math,(pa+i)->eng,(pa+i)->korea);
	}
	printf("===========================================================\n");
	for(i=0;i<3;i++) 
	{
		printf("%p, %d, %d, %d\n",&pa[i],pa[i].math,pa[i].eng,pa[i].korea);
	}
	
	
	return 0;
}