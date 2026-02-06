#include <stdio.h>

void input_nums(int *lotto_nums);
void print_nums(int *lotto_nums);

int main(void)
{
	int lotto_nums[6];

	input_nums(lotto_nums);
	print_nums(lotto_nums);
	return 0;

}

//로또번호 정렬
void input_nums(int *lotto_nums)
{
    int i, j;
    int temp;
    int is_duplicate;

    for (i = 0; i < 6; ) // 중복일 경우 i를 증가시키지 않기 위해 증감식 비워둠
    {
        printf("%d번째 실수값 입력 : ", i + 1);
        scanf("%d", &temp);

        // 중복 검사 로직 (지금까지 입력된 숫자들과 비교)
        is_duplicate = 0; // 중복 플래그 초기화
        for (j = 0; j < i; j++)
        {
            if (lotto_nums[j] == temp)
            {
                is_duplicate = 1; // 중복 발견!
                break;
            }
        }

        if (is_duplicate)
        {
            printf("같은 수가 있습니다! 다시 입력하세요.\n");
            // i를 증가시키지 않으므로 현재 순서에서 다시 scanf를 받게 됨
        }
        else
        {
            lotto_nums[i] = temp; // 중복이 아니면 배열에 저장
            i++; // 다음 칸으로 이동
        }
    }
}


//정렬 되어있는 값 출력
void print_nums(int *lotto_nums)
{
	int i;
	printf("정렬된 값 출력: ");
	for( i = 0; i < 6; i++)
	{
	printf("%2d ", lotto_nums[i]);
	}
	

}
