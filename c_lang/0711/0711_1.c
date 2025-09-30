#include <stdio.h>

// 프로토 
//float Test(float z1, float z2);
  
// 일반적 함수 
float plus_add(float z1, float z2) 
{
	return z1 + z2;
} 

float minus_tt(float z1, float z2)
{
	return z1 - z2;
}

int main() {
	float z1 = 3.3f;
	float z2 = 6.11f;
	float a = plus_add(z1,z2);
	float b = minus_tt(z1,z2);
	printf("4) %f ", Test(1.5f,5.2f));
	return 0;
}

// 미리 선언 한 것이 여기서 구현됨 
float Test(float z1, float z2) 
{
	return z1 + z2;
}
