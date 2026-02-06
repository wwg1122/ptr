#include <stdio.h>

int main(void) {
    // --- 1. 첫 번째 이미지 내용: 포인터의 기본 사용 ---
    int a;          // 일반 변수 선언 (공간 확보)
    int *pa;        // 포인터 변수 선언 (주소를 담을 그릇)

    pa = &a;        // pa에 a의 주소를 대입 (연결)
    *pa = 10;       // pa가 가리키는 주소(a)에 10을 대입

    printf("포인터로 a 값 출력 : %d\n", *pa);
    printf("변수명으로 a 값 출력 : %d\n", a);
    printf("-----------------------------------\n");


    // --- 2. 두 번째 이미지 내용: 자료형별 주소 및 포인터 크기 ---
    char ch;
    int in;
    double db;

    char *pc = &ch;
    int *pi = &in;
    double *pd = &db;

    // [주소 자체의 크기] - 64비트 시스템에서는 모두 8이 나옵니다.
    printf("char형 변수의 주소 크기 : %zu\n", sizeof(&ch));
    printf("int형 변수의 주소 크기 : %zu\n", sizeof(&in));
    printf("double형 변수의 주소 크기 : %zu\n", sizeof(&db));

    // [포인터 변수의 크기] - 주소를 담는 그릇이므로 위와 결과가 같습니다.
    printf("char * 포인터의 크기 : %zu\n", sizeof(pc));
    printf("int * 포인터의 크기 : %zu\n", sizeof(pi));
    printf("double * 포인터의 크기 : %zu\n", sizeof(pd));

    // [포인터가 가리키는 변수의 크기] - '역참조'했을 때 실제 데이터의 크기입니다.
    printf("char * 포인터가 가리키는 변수의 크기 : %zu\n", sizeof(*pc)); // 1
    printf("int * 포인터가 가리키는 변수의 크기 : %zu\n", sizeof(*pi));   // 4
    printf("double * 포인터가 가리키는 변수의 크기 : %zu\n", sizeof(*pd)); // 8

    return 0;
}
