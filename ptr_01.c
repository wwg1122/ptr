#include <stdio.h>

int main(void)
{
	int a = 0;
	double b = 0;
	char c = ' ';

	printf("int형 변수의 주소 : %p\n", &a);
	printf("double형 변수의 주소 : %p\n", &b);
	printf("char형 변수의 주소 : %p\n", &c);

	return 0;
}
