#include <stdio.h>

int main(void)
{
	int a;
	int *pa;

	pa = &a;
	*pa = 10;

	printf("pa의 값은? : %d\n", *pa);
	
	return 0;
}
