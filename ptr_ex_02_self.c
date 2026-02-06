#include <stdio.h>

void input_nums(int *lotto_nums, int size);
void print_nums(int *lotto_nums, int size);

int main(void)
{
	int lotto_nums[6];
	int size = sizeof(lotto_nums) / sizeof(lotto_nums[0]);

	input_nums(lotto_nums, size);
	print_nums(lotto_nums, size);
	return 0;
}

void input_nums(int *lotto_nums, int size)
{
	int i, j = 0;
	int temp;
	int dup;
	
	printf("%d개의 로또 번호 입력: ",size);
	for(i = 0; i < size; )
	{
		scanf("%d",&temp);
		printf("입력하신 값은 %d입니다.\n",temp);
		dup = 0;
		
		for(j = 0; j < i; j++)
		{
			if(lotto_nums[j] == temp)
			{
				dup = 1;
				break;
			}
		}

		if(dup)
		{
			printf("중복입니다 다시 입력하세요\n");
		}
		else
		{
			lotto_nums[i] = temp;
			i++;
		}
	}
}








void print_nums(int *lotto_nums,int size)
{
	int i;
	printf("정렬된 값 출력: ");
	for( i = 0; i < 6; i++)
	{
	printf("%2d ", lotto_nums[i]);
	}


}

