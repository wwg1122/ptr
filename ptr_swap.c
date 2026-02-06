#include <stdio.h>

//스왑하는 함수 하나 미리 호출

void swap(int *px, int *py);

//메인함수

int main(void)
{
	int a = 10;
	int b = 20;

	swap(&a, &b);
	
	printf("a: %d, b: %d\n", a, b);

	return 0;

}
//스왑함수

void swap(int *px, int *py)
{
	int temp;

	temp = *px;
	*px = *py;
	*py = temp;
}

	

